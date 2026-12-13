// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x2c190a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_assignable<std::__shared_ptr<Aws::Auth::AWSAuthSignerProvider,
   (__gnu_cxx::_Lock_policy)2>&, std::shared_ptr<Aws::Auth::S3ExpressSignerProvider> >::value,
   std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>&>::type
   std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&&)
    */

shared_ptr<Aws::Auth::AWSAuthSignerProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::operator=
          (shared_ptr<Aws::Auth::AWSAuthSignerProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&>(param_1);
  __shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
