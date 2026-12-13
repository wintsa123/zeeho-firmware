// 功能：Url：检查是否具有 Query。
// 名称：hasQuery
// 地址：0x1da76e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::hasQuery() const */

byte AlibabaCloud::OSS::Url::hasQuery(void)

{
  byte bVar1;

  bVar1 = std::__cxx11::string::empty();
  return bVar1 ^ 1;
}
