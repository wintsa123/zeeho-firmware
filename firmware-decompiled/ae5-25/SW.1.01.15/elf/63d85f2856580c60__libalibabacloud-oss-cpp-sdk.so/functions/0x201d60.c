// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
// 地址：0x201d60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::ObjectSummary, AlibabaCloud::OSS::ObjectSummary
   const&>(AlibabaCloud::OSS::ObjectSummary*, AlibabaCloud::OSS::ObjectSummary const&) */

void std::_Construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
               (ObjectSummary *param_1,ObjectSummary *param_2)

{
  ObjectSummary *pOVar1;
  ObjectSummary *this;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectSummary_const&>((type *)param_2);
  this = operator_new(0xb0,param_1);
  AlibabaCloud::OSS::ObjectSummary::ObjectSummary(this,pOVar1);
  return;
}
