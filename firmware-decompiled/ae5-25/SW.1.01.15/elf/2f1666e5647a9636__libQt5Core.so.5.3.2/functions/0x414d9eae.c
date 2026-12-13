// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：qEnvironmentVariableIsEmpty
// 地址：0x414d9eae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qEnvironmentVariableIsEmpty(char const*) */

bool qEnvironmentVariableIsEmpty(char *param_1)

{
  bool bVar1;
  char *pcVar2;

  pcVar2 = getenv(param_1);
  if (pcVar2 == (char *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = *pcVar2 == '\0';
  }
  return bVar1;
}
