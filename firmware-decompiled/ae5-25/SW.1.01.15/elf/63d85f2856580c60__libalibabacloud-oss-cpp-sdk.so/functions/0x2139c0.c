// 功能：MultiCopyObjectRequest：设置 SourceIfModifiedSince。
// 名称：setSourceIfModifiedSince
// 地址：0x2139c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::setSourceIfModifiedSince(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::setSourceIfModifiedSince
          (MultiCopyObjectRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-copy-source-if-modified-since",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x140),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
