// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x2006d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::ObjectVersionSummary,
   AlibabaCloud::OSS::ObjectVersionSummary const&>(AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary const&) */

void std::
     _Construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
               (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2)

{
  ObjectVersionSummary *pOVar1;
  ObjectVersionSummary *this;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>((type *)param_2);
  this = operator_new(0xd0,param_1);
  AlibabaCloud::OSS::ObjectVersionSummary::ObjectVersionSummary(this,pOVar1);
  return;
}
