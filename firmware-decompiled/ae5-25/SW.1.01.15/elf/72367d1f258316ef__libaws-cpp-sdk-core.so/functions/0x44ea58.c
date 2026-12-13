// 功能：功能未能确认；可见对 builtin_strncpy、snprintf 的调用。
// 名称：aws_http2_headers_set_response_status
// 地址：0x44ea58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http2_headers_set_response_status(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char local_14 [8];

  if ((param_2 < 0) || (999 < param_2)) {
    uVar1 = FUN_0044cc3c(0x22);
  }
  else {
    builtin_strncpy(local_14,"000",4);
    snprintf(local_14,4,"%03d",param_2);
    aws_byte_cursor_from_c_str(&local_1c,local_14);
    uVar1 = aws_http_headers_set(param_1,7,":status",local_1c,local_18);
  }
  return uVar1;
}
