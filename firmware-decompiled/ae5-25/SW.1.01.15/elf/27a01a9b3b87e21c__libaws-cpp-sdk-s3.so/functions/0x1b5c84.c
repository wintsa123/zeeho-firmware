// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
// 地址：0x1b5c84
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
::__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
          (__uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
           *this,_Result *param_1,_Deleter *param_2)

{
  __uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>(this,param_1,param_2);
  return;
}
