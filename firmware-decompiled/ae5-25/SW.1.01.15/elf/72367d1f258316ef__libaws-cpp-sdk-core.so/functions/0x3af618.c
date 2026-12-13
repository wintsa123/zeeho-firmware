// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3af618
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Internal::ECSCredentialsClient>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Internal::ECSCredentialsClient>&&)
    */

shared_ptr<Aws::Internal::ECSCredentialsClient> * __thiscall
std::shared_ptr<Aws::Internal::ECSCredentialsClient>::operator=
          (shared_ptr<Aws::Internal::ECSCredentialsClient> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Internal::ECSCredentialsClient>&>(param_1);
  __shared_ptr<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
