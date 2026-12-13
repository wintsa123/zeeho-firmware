// 功能：调用 aws_http_headers_set 并返回其结果。
// 名称：aws_http2_headers_set_request_authority
// 地址：0x44e9e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http2_headers_set_request_authority(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = aws_http_headers_set(param_1,10,":authority",param_2,param_3);
  return uVar1;
}
