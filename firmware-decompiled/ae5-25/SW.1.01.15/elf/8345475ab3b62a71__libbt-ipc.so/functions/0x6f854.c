// 功能：将调用转交给 obex_message_builder_header_add_variable。
// 名称：obex_message_builder_header_add_application_parameters
// 地址：0x6f854
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void obex_message_builder_header_add_application_parameters
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  obex_message_builder_header_add_variable(param_1,param_2,0x4c,param_3,param_4);
  return;
}
