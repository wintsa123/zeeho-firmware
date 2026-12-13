// 功能：构造 AmazonWebServiceRequest 对象。
// 名称：AmazonWebServiceRequest
// 地址：0x2b7a54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::AmazonWebServiceRequest(Aws::AmazonWebServiceRequest const&) */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::AmazonWebServiceRequest
          (AmazonWebServiceRequest *this,AmazonWebServiceRequest *param_1)

{
  *(code **)this = Aws::Utils::Xml::XmlDocument::XmlDocument;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4),(map *)(param_1 + 4));
  std::function<std::iostream*()>::function
            ((function<std::iostream*()> *)(this + 0x1c),(function *)(param_1 + 0x1c));
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             (this + 0x2c),(function *)(param_1 + 0x2c));
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::function
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)(this + 0x3c),
             (function *)(param_1 + 0x3c));
  std::function<bool(Aws::Http::HttpRequest_const*)>::function
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x4c),
             (function *)(param_1 + 0x4c));
  std::function<void(Aws::Http::HttpRequest_const&)>::function
            ((function<void(Aws::Http::HttpRequest_const&)> *)(this + 0x5c),
             (function *)(param_1 + 0x5c));
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::function
            ((function<void(Aws::AmazonWebServiceRequest_const&)> *)(this + 0x6c),
             (function *)(param_1 + 0x6c));
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)(this + 0x7c),param_1 + 0x7c);
  return this;
}
