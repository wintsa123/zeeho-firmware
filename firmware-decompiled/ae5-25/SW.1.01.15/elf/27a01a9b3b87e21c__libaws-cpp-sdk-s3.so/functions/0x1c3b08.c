// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>&>
// 地址：0x1c3b08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>&>
                 (unique_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>&>
                     (param_1);
  return ptVar1;
}
