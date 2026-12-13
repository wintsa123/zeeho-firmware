// 功能：RestoreObjectRequest：设置 Days。
// 名称：setDays
// 地址：0x208d1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectRequest::setDays(unsigned int) */

void __thiscall
AlibabaCloud::OSS::RestoreObjectRequest::setDays(RestoreObjectRequest *this,uint param_1)

{
  *(uint *)(this + 0x90) = param_1;
  return;
}
