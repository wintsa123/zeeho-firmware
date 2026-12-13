// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x3a5f6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&) */

shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> * __thiscall
std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr
          (shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
