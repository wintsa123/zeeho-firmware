// 功能：实现 _M_set：设置、写入或发送数据；调用 FUN_00187600、FUN_00187376、operator_new、FUN_0017d448。
// 名称：_M_set
// 地址：0x18748c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>
   >::_M_set(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>&&) */

void __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
::_M_set(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
         *this,Outcome *param_1)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_00187600(param_1);
  pvVar2 = (void *)FUN_00187376(this + 8);
  pvVar2 = operator_new(200,pvVar2);
  FUN_0017d448(pvVar2,uVar1);
  this[0xd0] = (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
                )0x1;
  return;
}
