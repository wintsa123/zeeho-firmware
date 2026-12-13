// 功能：功能未能确认。
// 名称：FUN_0001c5a8
// 地址：0x1c5a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001c5a8(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == *param_1) {
    iVar1 = 0;
  }
  return iVar1;
}
