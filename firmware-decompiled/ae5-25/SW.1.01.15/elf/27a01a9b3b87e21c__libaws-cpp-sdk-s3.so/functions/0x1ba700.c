// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
// 地址：0x1ba700
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Result **
std::
forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
          (type *param_1)

{
  _Result **pp_Var1;

  pp_Var1 = forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
                      (param_1);
  return pp_Var1;
}
