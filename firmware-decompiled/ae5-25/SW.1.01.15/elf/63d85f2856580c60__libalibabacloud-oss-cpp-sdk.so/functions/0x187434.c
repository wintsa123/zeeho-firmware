// 功能：实现 _M_set：设置、写入或发送数据；调用 FUN_001875ea、FUN_00187360、operator_new、FUN_0017d554。
// 名称：_M_set
// 地址：0x187434
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>
   >::_M_set(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>&&) */

void __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
::_M_set(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
         *this,Outcome *param_1)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_001875ea(param_1);
  pvVar2 = (void *)FUN_00187360(this + 8);
  pvVar2 = operator_new(0xe4,pvVar2);
  FUN_0017d554(pvVar2,uVar1);
  this[0xec] = (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
                )0x1;
  return;
}
