// 功能：功能未能确认；可见对 aws_http_stream_get_incoming_response_status 的调用。
// 名称：GetResponseStatusCode
// 地址：0x3f6ba2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientStream::GetResponseStatusCode() const */

undefined4 __thiscall
Aws::Crt::Http::HttpClientStream::GetResponseStatusCode(HttpClientStream *this)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0;
  iVar1 = aws_http_stream_get_incoming_response_status(*(undefined4 *)(this + 0xc),&local_c);
  if (iVar1 != 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}
