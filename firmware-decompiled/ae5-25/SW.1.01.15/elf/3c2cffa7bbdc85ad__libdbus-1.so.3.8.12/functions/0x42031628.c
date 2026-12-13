// 功能：功能未能确认；可见对 unsetenv、setenv 的调用。
// 名称：dbus_setenv
// 地址：0x42031628
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_setenv(char *param_1,char *param_2)

{
  int iVar1;

  if (param_2 == (char *)0x0) {
    unsetenv(param_1);
    return true;
  }
  iVar1 = setenv(param_1,param_2,1);
  return iVar1 == 0;
}
