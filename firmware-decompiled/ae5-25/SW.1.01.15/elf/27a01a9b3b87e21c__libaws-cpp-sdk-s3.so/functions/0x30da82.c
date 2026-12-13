// 功能：_Invoker：执行函数调用运算。
// 名称：operator()
// 地址：0x30da82
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > > >::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::thread::
_Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>
::operator()(_Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>
             *this)

{
  _M_invoke<0u,1u,2u>(this);
  return;
}
