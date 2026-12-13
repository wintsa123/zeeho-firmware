// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_0002b5f8
// 地址：0x2b5f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b5f8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x30);
  uVar1 = 0;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    thunk_FUN_00031dec();
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
    uVar1 = FUN_0002cf28(iVar2,param_2);
    FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
    *(int *)(param_1 + 0x30) = iVar2;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    FUN_0002b48c(param_1);
  }
  return uVar1;
}
