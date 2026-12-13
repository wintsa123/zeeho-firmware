// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_4201d344
// 地址：0x4201d344
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d344(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_4202c0b8(param_2);
  if (iVar1 != 0) {
    dbus_free(*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return iVar1 != 0;
}
