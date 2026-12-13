// 功能：CompleteMultipartUploadRequest：设置 Acl。
// 名称：setAcl
// 地址：0x1dc45a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::setAcl(AlibabaCloud::OSS::CannedAccessControlList)
    */

void __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::setAcl
          (CompleteMultipartUploadRequest *this,undefined4 param_2)

{
  char *pcVar1;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"x-oss-object-acl",aaStack_30);
  pcVar1 = (char *)FUN_0022c754(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0xd0),asStack_48,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  return;
}
