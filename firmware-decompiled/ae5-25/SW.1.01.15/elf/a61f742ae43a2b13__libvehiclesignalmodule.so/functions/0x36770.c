// 功能：构造 AmazonWebServiceRequest 对象。
// 名称：AmazonWebServiceRequest
// 地址：0x36770
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::AmazonWebServiceRequest(Aws::AmazonWebServiceRequest const&) */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::AmazonWebServiceRequest
          (AmazonWebServiceRequest *this,AmazonWebServiceRequest *param_1)

{
  *(code **)this = property_get;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 4),(_Rb_tree *)(param_1 + 4));
  std::function<std::iostream*()>::function((function *)(this + 0x1c));
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
            ((function *)(this + 0x2c));
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::function((function *)(this + 0x3c));
  std::function<bool(Aws::Http::HttpRequest_const*)>::function((function *)(this + 0x4c));
  std::function<void(Aws::Http::HttpRequest_const&)>::function((function *)(this + 0x5c));
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::function((function *)(this + 0x6c));
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x80),
             (__shared_count *)(param_1 + 0x80));
  return this;
}
