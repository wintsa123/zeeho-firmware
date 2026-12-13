// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_4202177c
// 地址：0x4202177c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202177c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;

  puVar2 = (undefined4 *)param_1[3];
  local_14 = *puVar2;
  iVar1 = FUN_4201eb18(*param_1 + 4,8,0x67,&local_14);
  FUN_4201feb8(param_1 + 2);
  FUN_4202d520(puVar2);
  dbus_free(puVar2);
  return iVar1 != 0;
}
