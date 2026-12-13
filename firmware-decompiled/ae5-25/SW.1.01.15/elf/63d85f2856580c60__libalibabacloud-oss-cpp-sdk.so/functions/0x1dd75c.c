// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>
// 地址：0x1dd75c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::Part, AlibabaCloud::OSS::Part&>(AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part&) */

void std::_Construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>(Part *param_1,Part *param_2)

{
  Part *pPVar1;
  Part *this;

  pPVar1 = forward<AlibabaCloud::OSS::Part&>((type *)param_2);
  this = operator_new(0x48,param_1);
  AlibabaCloud::OSS::Part::Part(this,pPVar1);
  return;
}
