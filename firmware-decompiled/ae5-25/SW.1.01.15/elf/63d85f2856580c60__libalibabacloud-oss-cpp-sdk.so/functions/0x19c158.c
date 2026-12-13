// 功能：析构 ListPartsResult 对象。
// 名称：~ListPartsResult
// 地址：0x19c158
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsResult::~ListPartsResult() */

ListPartsResult * __thiscall
AlibabaCloud::OSS::ListPartsResult::~ListPartsResult(ListPartsResult *this)

{
  *(undefined ***)this = &PTR__ListPartsResult_00272a7c;
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  std::__cxx11::string::~string((string *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x44));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
