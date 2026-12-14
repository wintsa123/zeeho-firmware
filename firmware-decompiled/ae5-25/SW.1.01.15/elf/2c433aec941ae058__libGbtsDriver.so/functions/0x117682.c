// 功能：QCA6125 补丁 0x52002，检查指针、容量和编号 0xff 的特殊情况，遍历八字节表项筛选目标并在临界区更新记录。
// 名称：FUN_00117682
// 地址：0x117682
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52002 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117682(int *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  uint uStack_28;

  bVar12 = 0;
  uStack_28 = 0;
  uVar8 = 0xff;
  iVar9 = *param_1;
  if ((iVar9 == 0) || ((param_3 == 0xff && (*(char *)((int)param_1 + 5) == (char)param_1[1])))) {
    return;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar7 != 0) {
    pbVar3 = (byte *)(iVar9 + 7);
    pcVar6 = (char *)(iVar9 + 6);
    uVar5 = 0;
    do {
      bVar11 = *pbVar3;
      if (bVar11 < 0xfe) {
        if (*pcVar6 == -1) {
          bVar11 = bVar11 + 2;
        }
        else {
          bVar11 = bVar11 + 1;
        }
        *pbVar3 = bVar11;
      }
      if (bVar12 < bVar11) {
        uStack_28 = uVar5;
        bVar12 = bVar11;
      }
      if (uVar8 == 0xff) {
        uVar10 = *(uint *)(iVar9 + uVar5 * 8);
        if ((*param_2 < uVar10) ||
           ((*param_2 == uVar10 &&
            ((param_2[1] & 0xffff) < (*(uint *)(uVar5 * 8 + iVar9 + 4) & 0xffff))))) {
          uVar8 = uVar5;
        }
      }
      pbVar3 = pbVar3 + 8;
      pcVar6 = pcVar6 + 8;
      uVar5 = uVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  puVar2 = _DAT_000521f0;
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = isIRQinterruptsEnabled();
  }
  *_DAT_000521f0 = *_DAT_000521f0 << 1 | uVar7;
  disableIRQinterrupts();
  if ((uint)*(byte *)((int)param_1 + 5) == (uint)*(byte *)(param_1 + 1)) {
    if (uVar8 == uStack_28) {
      iVar9 = uVar8 * 8 + iVar9;
      func_0x000556ec(iVar9,param_2);
      *(char *)(iVar9 + 6) = (char)param_3;
      *(undefined1 *)(iVar9 + 7) = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((*puVar2 & 1) == 1);
      }
      *puVar2 = *puVar2 >> 1;
      return;
    }
    if ((int)uStack_28 < (int)(*(byte *)(param_1 + 1) - 1)) {
      iVar4 = uStack_28 * 8 + iVar9;
      func_0x00055d7c(iVar4,iVar4 + 8,(*(byte *)((int)param_1 + 5) - uStack_28) * 8);
    }
    *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + -1;
    if (((int)uStack_28 < (int)uVar8) && (uVar8 != 0xff)) {
      uVar8 = uVar8 - 1;
    }
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 5);
  if ((int)uVar8 < (int)uVar7) {
    iVar4 = uVar8 * 8 + iVar9;
    func_0x00055d7c(iVar4 + 8,iVar4,(uVar7 - uVar8) * 8);
    uVar7 = uVar8;
  }
  iVar9 = uVar7 * 8 + iVar9;
  func_0x000556ec(iVar9,param_2);
  *(char *)(iVar9 + 6) = (char)param_3;
  *(undefined1 *)(iVar9 + 7) = 0;
  *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + '\x01';
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar2 & 1) == 1);
  }
  *puVar2 = *puVar2 >> 1;
  return;
}
