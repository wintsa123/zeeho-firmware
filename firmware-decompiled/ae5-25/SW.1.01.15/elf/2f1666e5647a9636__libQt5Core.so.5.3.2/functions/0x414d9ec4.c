// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：qEnvironmentVariableIsSet
// 地址：0x414d9ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qEnvironmentVariableIsSet(char const*) */

bool qEnvironmentVariableIsSet(char *param_1)

{
  char *pcVar1;

  pcVar1 = getenv(param_1);
  return pcVar1 != (char *)0x0;
}
