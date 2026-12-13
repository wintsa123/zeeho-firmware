// 功能：CORSRule：设置 MaxAgeSeconds。
// 名称：setMaxAgeSeconds
// 地址：0x1e7582
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::setMaxAgeSeconds(int) */

void __thiscall AlibabaCloud::OSS::CORSRule::setMaxAgeSeconds(CORSRule *this,int param_1)

{
  *(int *)(this + 0x30) = param_1;
  return;
}
