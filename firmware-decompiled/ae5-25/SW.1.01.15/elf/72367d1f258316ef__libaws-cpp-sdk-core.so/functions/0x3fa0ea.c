// 功能：设置响应状态码：调用 aws_http_message_set_response_status，返回错误码。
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
