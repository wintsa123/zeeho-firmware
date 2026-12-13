// 功能：构造 HttpResponse 对象。
// 名称：HttpResponse
// 地址：0x32bc08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::HttpResponse(std::shared_ptr<Aws::Http::HttpRequest const> const&) */

HttpResponse * __thiscall
Aws::Http::HttpResponse::HttpResponse(HttpResponse *this,shared_ptr *param_1)

{
  *(undefined **)this = &DAT_0065d2ac;
  std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest_const> *)(this + 4),param_1);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  this[0x10] = (HttpResponse)0x0;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  std::__cxx11::string::string((string *)(this + 0x18));
  return this;
}
