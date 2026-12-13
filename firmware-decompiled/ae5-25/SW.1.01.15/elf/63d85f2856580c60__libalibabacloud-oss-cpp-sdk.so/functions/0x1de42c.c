// 功能：CopyObjectRequest：设置 SourceIfModifiedSince。
// 名称：setSourceIfModifiedSince
// 地址：0x1de42c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectRequest::setSourceIfModifiedSince(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CopyObjectRequest::setSourceIfModifiedSince
          (CopyObjectRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-copy-source-if-modified-since",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0xc0),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
