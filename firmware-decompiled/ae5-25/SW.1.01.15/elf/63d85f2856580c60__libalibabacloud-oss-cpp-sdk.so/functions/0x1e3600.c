// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
// 地址：0x1e3600
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::ObjectIdentifier, AlibabaCloud::OSS::ObjectIdentifier
   const&>(AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier const&) */

void std::_Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *this;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectIdentifier_const&>((type *)param_2);
  this = operator_new(0x30,param_1);
  AlibabaCloud::OSS::ObjectIdentifier::ObjectIdentifier(this,pOVar1);
  return;
}
