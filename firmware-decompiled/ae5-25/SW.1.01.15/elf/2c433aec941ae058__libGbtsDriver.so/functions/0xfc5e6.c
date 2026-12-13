// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fc5e6
// 地址：0xfc5e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000fc5e6(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort local_28;

  local_28 = 0x800;
  iVar5 = 0;
  iVar3 = (*(code *)&SUB_0d696914)(0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (param_2 != 0) {
    iVar5 = 6;
  }
  iVar3 = DAT_0000021d * 0xe8;
  if ((int)((uint)*(byte *)(iVar3 + _DAT_00000188 + 0x44) << 0x18) < 0) {
    return 0xc;
  }
  bVar1 = *(byte *)(param_1 + 7);
  iVar4 = 0;
  if (10 < bVar1) {
    iVar4 = 0x12;
  }
  if (bVar1 == 1) {
    if (*(byte *)(param_1 + iVar5 + 9) < 2) goto LAB_000fc67c;
  }
  else {
    local_28 = *(ushort *)(param_1 + 5);
    if (((0x3fe0 < *(ushort *)(param_1 + 3) - 0x20) || (local_28 < 0x20)) || (0x4000 < local_28)) {
      iVar4 = 0x12;
    }
    if ((uint)*(ushort *)(param_1 + 3) <= (uint)local_28) goto LAB_000fc67c;
  }
  iVar4 = 0x12;
LAB_000fc67c:
  if (3 < *(byte *)(param_1 + 8)) {
    iVar4 = 0x12;
  }
  iVar5 = param_1 + iVar5;
  if ((*(byte *)(iVar5 + 0x10) & 7) == 0) {
    iVar4 = 0x12;
  }
  else if (iVar4 == 0) {
    *(byte *)(iVar3 + _DAT_00000188 + 0x45) = bVar1;
    cVar2 = *(char *)(param_1 + 8);
    *(char *)(iVar3 + _DAT_00000188 + 0xcc) = cVar2;
    if ((param_2 != 0) && (cVar2 == '\x01')) {
      thunk_EXT_FUN_100baa98(iVar3 + _DAT_00000188 + 0xd4,param_1 + 9);
    }
    *(undefined1 *)(iVar3 + _DAT_00000188 + 0xcd) = *(undefined1 *)(iVar5 + 9);
    thunk_EXT_FUN_100baa98(iVar3 + _DAT_00000188 + 0xce,iVar5 + 10);
    *(ushort *)(iVar3 + _DAT_00000188 + 0x42) = local_28;
    *(undefined1 *)(iVar3 + _DAT_00000188 + 0x4c) = *(undefined1 *)(iVar5 + 0x11);
    *(byte *)(iVar3 + _DAT_00000188 + 0x48) = *(byte *)(iVar5 + 0x10) & 7;
    (*(code *)0x6f645f65)(iVar3 + _DAT_00000188 + 0x49);
  }
  return iVar4;
}
