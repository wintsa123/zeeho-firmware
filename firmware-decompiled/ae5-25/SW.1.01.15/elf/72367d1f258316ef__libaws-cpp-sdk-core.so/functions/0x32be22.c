// 功能：保存客户端错误消息字符串到响应成员 this+0x18
// 名称：SetClientErrorMessage
// 地址：0x32be22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::SetClientErrorMessage(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpResponse::SetClientErrorMessage(HttpResponse *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
