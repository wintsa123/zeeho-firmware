// 功能：功能未能确认；可见对 aws_http_headers_get、aws_byte_cursor_utf8_parse_u64 的调用。
// 名称：aws_http2_headers_get_response_status
// 地址：0x44e914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http2_headers_get_response_status(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20 [3];
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;

  local_c = aws_http_headers_get(param_1,7,":status",&local_14);
  if (local_c == 0) {
    iVar1 = aws_byte_cursor_utf8_parse_u64(local_14,uStack_10,local_20);
    if (iVar1 != 0) {
      return -1;
    }
    *param_2 = local_20[0];
  }
  return local_c;
}
