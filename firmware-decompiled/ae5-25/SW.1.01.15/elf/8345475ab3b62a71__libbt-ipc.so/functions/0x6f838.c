// 功能：将调用转交给 obex_message_builder_header_add_byte。
// 名称：obex_message_builder_header_add_srm_enable
// 地址：0x6f838
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void obex_message_builder_header_add_srm_enable(undefined4 param_1,undefined4 param_2)

{
  obex_message_builder_header_add_byte(param_1,param_2,0x97,1);
  return;
}
