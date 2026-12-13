// 功能：构造 CSVOutputFormat 对象。
// 名称：CSVOutputFormat
// 地址：0x205e9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVOutputFormat::CSVOutputFormat() */

CSVOutputFormat * __thiscall
AlibabaCloud::OSS::CSVOutputFormat::CSVOutputFormat(CSVOutputFormat *this)

{
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"\n",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,",",aaStack_c);
  CSVOutputFormat(this,asStack_40,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  return this;
}
