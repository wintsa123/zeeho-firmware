// 功能：调用 aws_http_headers_add 并返回其结果。
// 名称：aws_http_message_add_header
// 地址：0x44f7dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_message_add_header
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = aws_http_headers_add(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return uVar1;
}
