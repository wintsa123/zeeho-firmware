// 功能：调用 aws_http_headers_get 并返回其结果。
// 名称：aws_http2_headers_get_request_path
// 地址：0x44e8e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http2_headers_get_request_path(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_http_headers_get(param_1,5,":path",param_2);
  return uVar1;
}
