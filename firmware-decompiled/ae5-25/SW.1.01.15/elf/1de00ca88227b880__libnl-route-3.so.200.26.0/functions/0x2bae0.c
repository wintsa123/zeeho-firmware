// 功能：实现 rtnl_ematch_text_get_from_layer：查询、读取或获取所需数据；调用 rtnl_ematch_data，返回处理结果。
// 名称：rtnl_ematch_text_get_from_layer
// 地址：0x2bae0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

byte rtnl_ematch_text_get_from_layer(void)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  return *(byte *)(iVar1 + 0x16) & 0xf;
}
