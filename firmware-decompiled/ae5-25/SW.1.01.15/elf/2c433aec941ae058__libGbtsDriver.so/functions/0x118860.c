// 功能：QCA6125 补丁 0x531e0，进入临界区读取 0x1ac40 中的统计值，汇总到 0x58f5c，并按配置间隔更新 28 位到期时间。
// 名称：FUN_00118860
// 地址：0x118860
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x531e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118860(void)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;

  puVar5 = _DAT_0005341c;
  uVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = isIRQinterruptsEnabled();
  }
  *_DAT_0005341c = *_DAT_0005341c << 1 | uVar7;
  puVar4 = _DAT_00053414;
  puVar3 = _DAT_000533f8;
  disableIRQinterrupts();
  uVar9 = _DAT_00053414[1];
  uVar10 = _DAT_00053414[2];
  uVar12 = _DAT_00053414[3];
  _DAT_000533f8[0xc] = *_DAT_00053414;
  puVar3[0xd] = uVar9;
  puVar3[0xe] = uVar10;
  puVar3[0xf] = uVar12;
  uVar9 = puVar4[5];
  uVar10 = puVar4[6];
  uVar12 = puVar4[7];
  puVar3[0x10] = puVar4[4];
  puVar3[0x11] = uVar9;
  puVar3[0x12] = uVar10;
  puVar3[0x13] = uVar12;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((*puVar5 & 1) == 1);
  }
  *puVar5 = *puVar5 >> 1;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  if (*(ushort *)(_DAT_000533ec + 4) < 0x17) {
    iVar8 = (uint)*(ushort *)(_DAT_000533ec + 4) * 8;
    iVar11 = *(int *)(_DAT_00053420 + iVar8);
    if (((iVar11 != 0) &&
        ((((cVar1 = *(char *)(iVar8 + _DAT_00053420 + 4), cVar1 == '\0' || (cVar1 == '\x02')) &&
          (*(int *)(iVar11 + 0x14) != 0)) &&
         ((iVar8 = *(int *)(*(int *)(iVar11 + 0x14) + 0x164), iVar8 != 0 &&
          (*(byte *)(iVar8 + 0x1c) < 5)))))) &&
       (iVar8 == *(int *)(_DAT_00053424 + (uint)*(byte *)(iVar8 + 0x1c) * 4))) {
      if (((*(char *)(iVar8 + 0xde) != '\0') || (*(char *)(iVar8 + 0xdf) != '\0')) ||
         (*(char *)(iVar8 + 0xe0) == '\x01')) {
        FUN_00118588();
        iVar6 = (*(code *)*_DAT_00053404)();
        iVar8 = _DAT_00053408;
        if (0x8000000 < (puVar3[2] - iVar6 & 0xfffffffU)) {
          if (*(ushort *)(_DAT_00053408 + 10) <= *(ushort *)(puVar3 + 1)) {
            FUN_0011873c(*(undefined4 *)(iVar11 + 0x14));
          }
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar4 = _DAT_00053404;
          puVar3[3] = 0;
          iVar11 = (*(code *)*puVar4)();
          iVar8 = func_0x00055404((uint)*(ushort *)(iVar8 + 8) << 5,10);
          puVar3[2] = iVar11 + iVar8 & 0xfffffff;
        }
      }
    }
  }
  return;
}
