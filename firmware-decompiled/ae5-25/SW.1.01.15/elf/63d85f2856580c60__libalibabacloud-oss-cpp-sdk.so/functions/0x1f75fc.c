// 功能：构造 CSVInputFormat 对象。
// 名称：CSVInputFormat
// 地址：0x1f75fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::CSVInputFormat() */

CSVInputFormat * __thiscall AlibabaCloud::OSS::CSVInputFormat::CSVInputFormat(CSVInputFormat *this)

{
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_78,"\n",aaStack_60);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,",",aaStack_44);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"\"",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"#",aaStack_c);
  CSVInputFormat(this,0,asStack_78,asStack_5c,asStack_40,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  return this;
}
