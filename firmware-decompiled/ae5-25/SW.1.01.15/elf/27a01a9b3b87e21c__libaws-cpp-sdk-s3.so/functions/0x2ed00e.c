// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::{lambda()#1}&>
// 地址：0x2ed00e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,
   long long)::{lambda()#1}&>::type&&
   std::move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,
   long
   long)::{lambda()#1}&>(Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,
   long long)::{lambda()#1}&) */

type * std::
       move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_&>
                 (_lambda___1_ *param_1)

{
  return (type *)param_1;
}
