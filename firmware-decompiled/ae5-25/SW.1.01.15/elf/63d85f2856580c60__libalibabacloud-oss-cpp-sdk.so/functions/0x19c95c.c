// 功能：析构 ListObjectsV2Result 对象。
// 名称：~ListObjectsV2Result
// 地址：0x19c95c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Result::~ListObjectsV2Result() */

ListObjectsV2Result * __thiscall
AlibabaCloud::OSS::ListObjectsV2Result::~ListObjectsV2Result(ListObjectsV2Result *this)

{
  *(undefined ***)this = &PTR__ListObjectsV2Result_00272bac;
  std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  ~vector((vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           *)(this + 0xe0));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0xb0));
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
