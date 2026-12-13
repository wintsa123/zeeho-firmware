// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0001e3cc
// 地址：0x1e3cc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001e3cc(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002f548(param_2);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    FUN_000305a8(*(undefined4 *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return iVar1 != 0;
}
