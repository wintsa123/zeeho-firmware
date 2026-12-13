// 功能：析构 ListObjectsResult 对象。
// 名称：~ListObjectsResult
// 地址：0x1855d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsResult::~ListObjectsResult() */

ListObjectsResult * __thiscall
AlibabaCloud::OSS::ListObjectsResult::~ListObjectsResult(ListObjectsResult *this)

{
  *(undefined ***)this = &PTR__ListObjectsResult_002727e4;
  std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  ~vector((vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           *)(this + 0xc4));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xb8));
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
