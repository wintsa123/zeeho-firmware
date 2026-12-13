// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<void(*&)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
// 地址：0x1b2cb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<void(*&)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
                 (_func_void__Any_data_ptr_AWSError_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
                     (param_1);
  return ptVar1;
}
