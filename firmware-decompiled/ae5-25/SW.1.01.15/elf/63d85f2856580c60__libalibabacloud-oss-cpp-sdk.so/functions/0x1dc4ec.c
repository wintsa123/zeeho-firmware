// 功能：CompleteMultipartUploadRequest：设置 Callback。
// 名称：setCallback
// 地址：0x1dc4ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::setCallback(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::setCallback
          (CompleteMultipartUploadRequest *this,string *param_1,string *param_2)

{
  char cVar1;
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_80,"x-oss-callback",aaStack_68);
  ObjectMetaData::removeHeader((ObjectMetaData *)(this + 0xd0),asStack_80);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,"x-oss-callback-var",aaStack_4c);
  ObjectMetaData::removeHeader((ObjectMetaData *)(this + 0xd0),asStack_64);
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"x-oss-callback",aaStack_30);
    ObjectMetaData::addHeader((ObjectMetaData *)(this + 0xd0),asStack_48,param_1);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-callback-var",aaStack_14);
    ObjectMetaData::addHeader((ObjectMetaData *)(this + 0xd0),asStack_2c,param_2);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return;
}
