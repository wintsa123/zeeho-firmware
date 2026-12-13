// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_text_get_algo
// 地址：0x2bb6c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_ematch_text_get_algo(void)

{
  char *pcVar1;

  pcVar1 = (char *)rtnl_ematch_data();
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
