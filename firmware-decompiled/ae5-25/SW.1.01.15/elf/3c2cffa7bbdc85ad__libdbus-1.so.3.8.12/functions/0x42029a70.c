// 功能：功能未能确认；可见对 dbus_timeout_set_data、dbus_free 的调用。
// 名称：FUN_42029a70
// 地址：0x42029a70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029a70(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  dbus_timeout_set_data(param_1,0);
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[3]);
  }
  dbus_free(param_1);
  return;
}
