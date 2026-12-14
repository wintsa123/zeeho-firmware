// 功能：实现 rtnl_ematch_text_get_algo：查询、读取或获取所需数据；调用 rtnl_ematch_data，根据条件分支处理，返回处理结果。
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
