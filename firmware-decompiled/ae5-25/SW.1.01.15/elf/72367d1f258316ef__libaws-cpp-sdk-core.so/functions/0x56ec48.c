// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_cursor_trim_pred 的调用。
// 名称：aws_system_environment_get_virtualization_product_name
// 地址：0x56ec48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_system_environment_get_virtualization_product_name(undefined4 param_1,int param_2)

{
  undefined1 auStack_10 [8];

  aws_byte_cursor_from_buf(auStack_10,param_2 + 0x20);
  aws_byte_cursor_trim_pred(param_1,auStack_10,0x56e9e9);
  return param_1;
}
