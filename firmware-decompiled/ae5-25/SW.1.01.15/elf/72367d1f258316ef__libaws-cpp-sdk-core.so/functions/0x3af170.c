// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Auth::SSOCredentialsProvider,void>
// 地址：0x3af170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr<Aws::Auth::SSOCredentialsProvider,
   void>(std::shared_ptr<Aws::Auth::SSOCredentialsProvider>&&) */

shared_ptr<Aws::Auth::AWSCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
shared_ptr<Aws::Auth::SSOCredentialsProvider,void>
          (shared_ptr<Aws::Auth::AWSCredentialsProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Auth::SSOCredentialsProvider>&>(param_1);
  __shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Auth::SSOCredentialsProvider,void>
            ((__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
