// 功能：功能未能确认；可见对 strlen、BUF_strndup 的调用。
// 名称：BUF_strdup
// 地址：0x1ce4e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BUF_strdup(char *str)

{
  char *pcVar1;
  size_t siz;

  if (str == (char *)0x0) {
    return (char *)0x0;
  }
  siz = strlen(str);
  pcVar1 = BUF_strndup(str,siz);
  return pcVar1;
}
