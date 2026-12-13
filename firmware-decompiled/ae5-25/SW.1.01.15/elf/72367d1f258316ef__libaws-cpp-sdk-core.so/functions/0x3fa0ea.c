// 功能：功能未能确认；可见对 aws_http_message_set_response_status 的调用。
// 名称：SetResponseCode
// 地址：0x3fa0ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpResponse::SetResponseCode(int) */

bool __thiscall Aws::Crt::Http::HttpResponse::SetResponseCode(HttpResponse *this,int param_1)

{
  int iVar1;

  iVar1 = aws_http_message_set_response_status(*(undefined4 *)(this + 8),param_1);
  return iVar1 == 0;
}
