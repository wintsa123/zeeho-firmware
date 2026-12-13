// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
// 地址：0x1bbda4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<void(*)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
               (_func_void__Any_data_ptr_AWSError_ptr *param_1,
               _func_void__Any_data_ptr_AWSError_ptr *param_2)

{
  swap<void(*)(std::_Any_data_const&,Aws::Client::AWSError<Aws::S3::S3Errors>const&)>
            (param_1,param_2);
  return;
}
