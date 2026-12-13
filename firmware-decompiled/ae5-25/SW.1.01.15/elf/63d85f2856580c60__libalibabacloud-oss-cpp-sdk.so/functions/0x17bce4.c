// 功能：析构 GeneratePresignedUrlRequest 对象。
// 名称：~GeneratePresignedUrlRequest
// 地址：0x17bce4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::~GeneratePresignedUrlRequest() */

GeneratePresignedUrlRequest * __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::~GeneratePresignedUrlRequest
          (GeneratePresignedUrlRequest *this)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 100));
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
