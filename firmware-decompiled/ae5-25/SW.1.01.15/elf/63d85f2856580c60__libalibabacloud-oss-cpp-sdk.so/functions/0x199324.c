// 功能：功能未能确认。
// 名称：_Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
// 地址：0x199324
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket>(AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket*,
   std::allocator<AlibabaCloud::OSS::Bucket>&) */

void std::_Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
               (Bucket *param_1,Bucket *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::Bucket*>(param_1,param_2);
  return;
}
