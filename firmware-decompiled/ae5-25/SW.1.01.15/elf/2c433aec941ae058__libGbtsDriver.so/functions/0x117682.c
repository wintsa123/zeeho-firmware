// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117682
// 地址：0x117682
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00117682(int *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  uint local_28;

  bVar11 = 0;
  local_28 = 0;
  uVar7 = 0xff;
  iVar8 = *param_1;
  if ((iVar8 == 0) || ((param_3 == 0xff && (*(char *)((int)param_1 + 5) == (char)param_1[1])))) {
    DWORD_ARRAY_00010120[0x25] = 0x199;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    return;
  }
  uVar6 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar6 != 0) {
    pbVar2 = (byte *)(iVar8 + 7);
    pcVar5 = (char *)(iVar8 + 6);
    uVar4 = 0;
    do {
      bVar10 = *pbVar2;
      if (bVar10 < 0xfe) {
        if (*pcVar5 == -1) {
          bVar10 = bVar10 + 2;
        }
        else {
          bVar10 = bVar10 + 1;
        }
        *pbVar2 = bVar10;
      }
      if (bVar11 < bVar10) {
        local_28 = uVar4;
        bVar11 = bVar10;
      }
      if (uVar7 == 0xff) {
        uVar9 = *(uint *)(iVar8 + uVar4 * 8);
        if ((*param_2 < uVar9) ||
           ((*param_2 == uVar9 &&
            ((param_2[1] & 0xffff) < (*(uint *)(uVar4 * 8 + iVar8 + 4) & 0xffff))))) {
          uVar7 = uVar4;
        }
      }
      pbVar2 = pbVar2 + 8;
      pcVar5 = pcVar5 + 8;
      uVar4 = uVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar6 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if ((uint)*(byte *)((int)param_1 + 5) == (uint)*(byte *)(param_1 + 1)) {
    if (uVar7 == local_28) {
      iVar8 = uVar7 * 8 + iVar8;
      thunk_EXT_FUN_100baa98(iVar8,param_2);
      *(char *)(iVar8 + 6) = (char)param_3;
      *(undefined1 *)(iVar8 + 7) = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts(1);
      }
      DWORD_ARRAY_00010120[0x25] = 0xcc;
      return;
    }
    if ((int)local_28 < (int)(*(byte *)(param_1 + 1) - 1)) {
      iVar3 = local_28 * 8 + iVar8;
      thunk_EXT_FUN_100b8490(iVar3,iVar3 + 8,(*(byte *)((int)param_1 + 5) - local_28) * 8);
    }
    *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + -1;
    if (((int)local_28 < (int)uVar7) && (uVar7 != 0xff)) {
      uVar7 = uVar7 - 1;
    }
  }
  uVar6 = (uint)*(byte *)((int)param_1 + 5);
  if ((int)uVar7 < (int)uVar6) {
    iVar3 = uVar7 * 8 + iVar8;
    thunk_EXT_FUN_100b8490(iVar3 + 8,iVar3,(uVar6 - uVar7) * 8);
    uVar6 = uVar7;
  }
  iVar8 = uVar6 * 8 + iVar8;
  thunk_EXT_FUN_100baa98(iVar8,param_2);
  *(char *)(iVar8 + 6) = (char)param_3;
  *(undefined1 *)(iVar8 + 7) = 0;
  *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + '\x01';
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return;
}
