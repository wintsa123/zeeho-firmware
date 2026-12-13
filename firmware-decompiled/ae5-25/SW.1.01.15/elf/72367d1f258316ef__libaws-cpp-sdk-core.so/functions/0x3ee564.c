// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3ee564
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::CredentialsProvider
   const>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Auth::CredentialsProvider const>&&) */

shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> * __thiscall
std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::operator=
          (shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>&>(param_1);
  __shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> *)
             this,(__shared_ptr *)ptVar1);
  return this;
}
