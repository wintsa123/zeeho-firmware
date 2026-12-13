// 功能：功能未能确认；函数体调用了 FUN_0002f9f0。
// 名称：FUN_0001c9e8
// 地址：0x1c9e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c9e8(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_0002f9f0(param_1 + 8);
  if (iVar1 != 0) {
    *param_2 = *param_2 + 1;
  }
  return;
}
