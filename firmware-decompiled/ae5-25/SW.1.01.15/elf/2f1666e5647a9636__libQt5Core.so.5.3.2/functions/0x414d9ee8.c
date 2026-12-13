// 功能：功能未能确认；可见对 unsetenv 的调用。
// 名称：qunsetenv
// 地址：0x414d9ee8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qunsetenv(char const*) */

bool qunsetenv(char *param_1)

{
  int iVar1;

  iVar1 = unsetenv(param_1);
  return iVar1 == 0;
}
