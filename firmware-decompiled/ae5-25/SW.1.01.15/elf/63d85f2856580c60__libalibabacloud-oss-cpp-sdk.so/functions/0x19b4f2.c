// 功能：功能未能确认；可见对 Bucket 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::Bucket>
// 地址：0x19b4f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Bucket>(AlibabaCloud::OSS::Bucket*) */

void std::_Destroy<AlibabaCloud::OSS::Bucket>(Bucket *param_1)

{
  AlibabaCloud::OSS::Bucket::~Bucket(param_1);
  return;
}
