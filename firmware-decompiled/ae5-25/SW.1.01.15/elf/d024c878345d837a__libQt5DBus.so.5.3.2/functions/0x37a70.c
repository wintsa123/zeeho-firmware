// 功能：功能未能确认；可见查找子串的操作。
// 名称：qDBusCheckAsyncTag
// 地址：0x37a70
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDBusCheckAsyncTag(char const*) */

undefined4 qDBusCheckAsyncTag(char *param_1)

{
  char *pcVar1;

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    pcVar1 = strstr(param_1,"Q_NOREPLY");
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if ((param_1 == pcVar1) || (pcVar1[-1] == ' ')) {
      if ((pcVar1[9] & 0xdfU) == 0) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}
