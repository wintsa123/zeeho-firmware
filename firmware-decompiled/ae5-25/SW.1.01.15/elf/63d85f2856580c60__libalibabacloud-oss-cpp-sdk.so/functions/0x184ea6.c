// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
// 地址：0x184ea6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >,
   std::__future_base::_Result_base::_Deleter>::__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>(std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*, std::__future_base::_Result_base::_Deleter&&) */

__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
::__uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
          (__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
           *this,_Result *param_1,_Deleter *param_2)

{
  _Deleter *p_Var1;
  _Result *local_18;
  __uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  p_Var1 = forward<std::__future_base::_Result_base::_Deleter>((type *)param_2);
  tuple<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
  ::
  tuple<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*&,std::__future_base::_Result_base::_Deleter,true>
            ((tuple<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
              *)this,&local_18,p_Var1);
  return local_14;
}
