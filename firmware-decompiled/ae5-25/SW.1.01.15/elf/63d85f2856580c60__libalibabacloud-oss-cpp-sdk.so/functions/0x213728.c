// 功能：MultiCopyObjectRequest：设置 SourceIfNotMatchEtag。
// 名称：setSourceIfNotMatchEtag
// 地址：0x213728
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::setSourceIfNotMatchEtag(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::setSourceIfNotMatchEtag
          (MultiCopyObjectRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-copy-source-if-none-match",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x140),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
