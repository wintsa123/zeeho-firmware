// 功能：MultiCopyObjectRequest：设置 CopySource。
// 名称：setCopySource
// 地址：0x2134fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::setCopySource(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::setCopySource
          (MultiCopyObjectRequest *this,string *param_1,string *param_2)

{
  ostream *poVar1;
  string asStack_114 [24];
  stringstream asStack_fc [8];
  ostream aoStack_f4 [200];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_fc);
  poVar1 = std::operator<<(aoStack_f4,"/");
  poVar1 = std::operator<<(poVar1,param_1);
  poVar1 = std::operator<<(poVar1,"/");
  std::operator<<(poVar1,param_2);
  std::__cxx11::stringstream::str();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-copy-source",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x140),asStack_2c,asStack_114);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_114);
  std::__cxx11::stringstream::~stringstream(asStack_fc);
  return;
}
