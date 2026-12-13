// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Crt::Http::HttpRequest>>
// 地址：0x321fa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpRequest>::shared_ptr<std::allocator<Aws::Crt::Http::HttpRequest>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Http::HttpRequest>
   >) */

shared_ptr<Aws::Crt::Http::HttpRequest> * __thiscall
std::shared_ptr<Aws::Crt::Http::HttpRequest>::
shared_ptr<std::allocator<Aws::Crt::Http::HttpRequest>>
          (shared_ptr<Aws::Crt::Http::HttpRequest> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Crt::Http::HttpRequest>>
            ((__shared_ptr<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
