// 功能：通过过程链接表转发对 std::thread::_Invoker::operator() 的调用。
// 名称：operator()
// 地址：0x1b7ad8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::
_Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>
::operator()(_Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>
             *this)

{
  operator()(this);
  return;
}
