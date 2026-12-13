// 功能：UploadObjectRequest：设置 Tagging。
// 名称：setTagging
// 地址：0x2244c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::setTagging(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadObjectRequest::setTagging(UploadObjectRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-tagging",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x118),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
