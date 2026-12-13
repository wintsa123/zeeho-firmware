// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：SetTransferEncoding
// 地址：0x3a4568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetTransferEncoding(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetTransferEncoding(HttpRequest *this,string *param_1)

{
  (**(code **)(*(int *)this + 0x10))(this,"transfer-encoding",param_1);
  return;
}
