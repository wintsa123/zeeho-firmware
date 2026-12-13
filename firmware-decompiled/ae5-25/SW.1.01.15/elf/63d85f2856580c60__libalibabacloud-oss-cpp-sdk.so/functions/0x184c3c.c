// 功能：功能未能确认；可见对 _Result 的调用。
// 名称：_S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>,int>
// 地址：0x184c3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >, std::__future_base::_Result_base::_Deleter>
   std::__future_base::_S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>, int>(std::allocator<int> const&) */

allocator *
std::__future_base::
_S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>,int>
          (allocator *param_1)

{
  _Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
  *this;

  this = operator_new(0xf0);
  _Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
  ::_Result(this);
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
  ::unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
              *)param_1,(_Result *)this);
  return param_1;
}
