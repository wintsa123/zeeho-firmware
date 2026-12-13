// 功能：Error：设置 状态。
// 名称：setStatus
// 地址：0x1a0666
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Error::setStatus(long) */

void __thiscall AlibabaCloud::OSS::Error::setStatus(Error *this,long param_1)

{
  *(long *)this = param_1;
  return;
}
