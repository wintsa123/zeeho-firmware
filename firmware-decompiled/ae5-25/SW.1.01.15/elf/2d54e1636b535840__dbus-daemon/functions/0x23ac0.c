// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00023ac0
// 地址：0x23ac0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023ac0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002f548(param_2);
  if (iVar1 != 0) {
    FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return iVar1 != 0;
}
