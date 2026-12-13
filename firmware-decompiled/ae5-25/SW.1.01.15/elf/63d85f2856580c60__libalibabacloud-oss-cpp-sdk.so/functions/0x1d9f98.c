// 功能：构造 HttpResponse 对象。
// 名称：HttpResponse
// 地址：0x1d9f98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::HttpResponse(std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&) */

HttpResponse * __thiscall
AlibabaCloud::OSS::HttpResponse::HttpResponse(HttpResponse *this,shared_ptr *param_1)

{
  HttpMessage::HttpMessage((HttpMessage *)this);
  *(undefined ***)this = &PTR__HttpResponse_002737b8;
  std::shared_ptr<AlibabaCloud::OSS::HttpRequest>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpRequest> *)(this + 0x24),param_1);
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  std::__cxx11::string::string((string *)(this + 0x30));
  return this;
}
