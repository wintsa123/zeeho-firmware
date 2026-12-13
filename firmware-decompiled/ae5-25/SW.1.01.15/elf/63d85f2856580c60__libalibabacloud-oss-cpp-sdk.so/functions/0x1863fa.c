// 功能：_Result：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x1863fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >::_M_destroy() */

void __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
::_M_destroy(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
             *this)

{
  if (this != (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
               *)0x0) {
    (**(code **)(*(int *)this + 8))(this);
  }
  return;
}
