// 功能：调用 FUN_0018715a 并返回其结果。
// 名称：_M_value
// 地址：0x186eee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >::_M_value() */

undefined4 __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
::_M_value(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
           *this)

{
  undefined4 uVar1;

  uVar1 = FUN_0018715a(this + 8);
  return uVar1;
}
