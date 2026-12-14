// 功能：实现 _M_set：设置、写入或发送数据；调用 FUN_0018762c、FUN_001873a2、operator_new、FUN_0017d184。
// 名称：_M_set
// 地址：0x18753e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult>
   >::_M_set(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult>&&) */

void __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
::_M_set(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
         *this,Outcome *param_1)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_0018762c(param_1);
  pvVar2 = (void *)FUN_001873a2(this + 8);
  pvVar2 = operator_new(0x134,pvVar2);
  FUN_0017d184(pvVar2,uVar1);
  this[0x13c] = (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
                 )0x1;
  return;
}
