// 功能：功能未能确认；可见对 COMP_get_name 的调用。
// 名称：SSL_COMP_get_name
// 地址：0x31480
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_COMP_get_name(COMP_METHOD *comp)

{
  char *pcVar1;

  if (comp == (COMP_METHOD *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = (char *)COMP_get_name();
  return pcVar1;
}
