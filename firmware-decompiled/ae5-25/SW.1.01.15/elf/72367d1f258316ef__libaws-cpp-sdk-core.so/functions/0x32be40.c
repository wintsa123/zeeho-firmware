// 功能：构造 StandardHttpResponse 对象。
// 名称：StandardHttpResponse
// 地址：0x32be40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::StandardHttpResponse(std::shared_ptr<Aws::Http::HttpRequest
   const> const&) */

StandardHttpResponse * __thiscall
Aws::Http::Standard::StandardHttpResponse::StandardHttpResponse
          (StandardHttpResponse *this,shared_ptr *param_1)

{
  int *piVar1;
  function *pfVar2;

  HttpResponse::HttpResponse((HttpResponse *)this,param_1);
  *(undefined ***)this = &PTR__StandardHttpResponse_0065e714;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x30));
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  pfVar2 = (function *)(**(code **)(*piVar1 + 0x2c))(piVar1);
  Utils::Stream::ResponseStream::ResponseStream((ResponseStream *)(this + 0x48),pfVar2);
  return this;
}
