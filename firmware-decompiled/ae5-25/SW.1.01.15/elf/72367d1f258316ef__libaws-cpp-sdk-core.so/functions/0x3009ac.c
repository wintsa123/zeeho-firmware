// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<aws_http_header_block>
// 地址：0x3009ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_http_header_block * std::forward<aws_http_header_block>(type *param_1)

{
  aws_http_header_block *paVar1;

  paVar1 = forward<aws_http_header_block>(param_1);
  return paVar1;
}
