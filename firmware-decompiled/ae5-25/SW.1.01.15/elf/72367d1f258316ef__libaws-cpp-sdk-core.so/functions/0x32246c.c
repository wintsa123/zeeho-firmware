// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<Aws::Crt::Http::HttpRequest,Aws::Crt::Http::HttpRequest>
// 地址：0x32246c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<Aws::Crt::Http::HttpRequest,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<Aws::Crt::Http::HttpRequest, void>::value,
   void>::type std::__shared_ptr<Aws::Crt::Http::HttpRequest,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<Aws::Crt::Http::HttpRequest,
   Aws::Crt::Http::HttpRequest>(Aws::Crt::Http::HttpRequest*) */

void std::__shared_ptr<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::Crt::Http::HttpRequest,Aws::Crt::Http::HttpRequest>
               (HttpRequest *param_1)

{
  return;
}
