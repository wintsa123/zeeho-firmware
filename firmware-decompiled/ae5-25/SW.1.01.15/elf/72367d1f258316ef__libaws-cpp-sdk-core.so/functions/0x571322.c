// 功能：功能未能确认；可见对 aws_query_string_next_param 的调用。
// 名称：aws_uri_query_string_next_param
// 地址：0x571322
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uri_query_string_next_param(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_query_string_next_param
                    (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),param_2);
  return uVar1;
}
