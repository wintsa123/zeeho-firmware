// 功能：构造 AmazonWebServiceRequest 对象。
// 名称：AmazonWebServiceRequest
// 地址：0x315270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::AmazonWebServiceRequest() */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::AmazonWebServiceRequest(AmazonWebServiceRequest *this)

{
  *(undefined **)this = &DAT_0065cf80;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4));
  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            ((function<std::iostream*()> *)(this + 0x1c),
             Utils::Stream::DefaultResponseStreamFactoryMethod);
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
            ((_func_decltype_nullptr *)(this + 0x2c));
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::function
            ((_func_decltype_nullptr *)(this + 0x3c));
  std::function<bool(Aws::Http::HttpRequest_const*)>::function
            ((_func_decltype_nullptr *)(this + 0x4c));
  std::function<void(Aws::Http::HttpRequest_const&)>::function
            ((_func_decltype_nullptr *)(this + 0x5c));
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::function
            ((_func_decltype_nullptr *)(this + 0x6c));
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)(this + 0x7c));
  return this;
}
