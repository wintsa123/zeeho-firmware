// 功能：Url：检查是否具有 Fragment。
// 名称：hasFragment
// 地址：0x1da74c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::hasFragment() const */

byte AlibabaCloud::OSS::Url::hasFragment(void)

{
  byte bVar1;

  bVar1 = std::__cxx11::string::empty();
  return bVar1 ^ 1;
}
