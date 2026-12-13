// 功能：InventoryFilter：设置 Prefix。
// 名称：setPrefix
// 地址：0x1e921c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryFilter::setPrefix(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::InventoryFilter::setPrefix(InventoryFilter *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
