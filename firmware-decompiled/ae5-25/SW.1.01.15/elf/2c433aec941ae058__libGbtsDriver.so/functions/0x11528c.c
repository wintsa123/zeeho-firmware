// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011528c
// 地址：0x11528c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0011528c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = thunk_EXT_FUN_1008168a();
  if ((iVar3 != 1) || (uVar2 = (ushort)DAT_00000528, uVar2 < 4)) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x27d) < 2) && (uVar2 < 0x1b)) {
    if ((*(char *)(param_1 + 0x10f) == '\0') || (param_1 == -0xd4)) {
      iVar3 = *(int *)(param_1 + 0x20);
      if (iVar3 == 0) {
        return 1;
      }
      if (*(short *)(param_1 + 0x1e2) != 4) {
        return 1;
      }
      if (*(char *)(((*(byte *)(iVar3 + 1) & 0x3f) >> 4) + 0x100bcdce) != '\x02') {
        return 1;
      }
      uVar1 = *(ushort *)(iVar3 + 2);
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0xe4);
    }
    if (uVar2 < uVar1) {
      return 0;
    }
  }
  return 1;
}
