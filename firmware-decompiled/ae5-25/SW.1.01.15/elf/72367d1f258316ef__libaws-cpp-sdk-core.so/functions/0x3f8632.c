// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Http::HttpClientConnection,void>
// 地址：0x3f8632
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr<Aws::Crt::Http::HttpClientConnection,
   void>(std::weak_ptr<Aws::Crt::Http::HttpClientConnection> const&) */

shared_ptr<Aws::Crt::Http::HttpClientConnection> * __thiscall
std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::
shared_ptr<Aws::Crt::Http::HttpClientConnection,void>
          (shared_ptr<Aws::Crt::Http::HttpClientConnection> *this,weak_ptr *param_1)

{
  __shared_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Http::HttpClientConnection,void>
            ((__shared_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> *)this,
             (__weak_ptr *)param_1);
  return this;
}
