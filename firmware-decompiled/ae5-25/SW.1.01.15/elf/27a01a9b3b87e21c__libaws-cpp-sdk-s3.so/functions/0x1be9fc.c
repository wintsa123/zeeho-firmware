// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::{lambda()#1}&>
// 地址：0x1be9fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_&>
                 (_lambda___1_ *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_&>
                     (param_1);
  return ptVar1;
}
