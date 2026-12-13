// 功能：返回表达式 this[0x10] 的值。
// 名称：HasClientError
// 地址：0x331dac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::HasClientError() const */

HttpResponse __thiscall Aws::Http::HttpResponse::HasClientError(HttpResponse *this)

{
  return this[0x10];
}
