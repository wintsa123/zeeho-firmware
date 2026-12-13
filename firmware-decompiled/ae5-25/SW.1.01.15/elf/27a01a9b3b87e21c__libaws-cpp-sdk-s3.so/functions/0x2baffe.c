// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x2baffe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::shared_ptr(std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>&&)
    */

shared_ptr<Aws::S3::S3ExpressIdentityProvider> * __thiscall
std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::shared_ptr
          (shared_ptr<Aws::S3::S3ExpressIdentityProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>&>(param_1);
  __shared_ptr<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
