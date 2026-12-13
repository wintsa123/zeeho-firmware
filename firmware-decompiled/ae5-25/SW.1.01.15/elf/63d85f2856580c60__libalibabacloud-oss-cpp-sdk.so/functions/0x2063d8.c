// 功能：构造 JSONOutputFormat 对象。
// 名称：JSONOutputFormat
// 地址：0x2063d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONOutputFormat::JSONOutputFormat() */

JSONOutputFormat * __thiscall
AlibabaCloud::OSS::JSONOutputFormat::JSONOutputFormat(JSONOutputFormat *this)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"\n",aaStack_c);
  JSONOutputFormat(this,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
