// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_4201d360
// 地址：0x4201d360
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d360(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_4202c0dc(param_2,param_3);
  if (iVar1 != 0) {
    dbus_free(*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = param_3;
  }
  return iVar1 != 0;
}
