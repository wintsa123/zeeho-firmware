// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
// 地址：0x15f2ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
::__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
          (__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
           *this,_Result *param_1,_Deleter *param_2)

{
  __uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>(this,param_1,param_2);
  return;
}
