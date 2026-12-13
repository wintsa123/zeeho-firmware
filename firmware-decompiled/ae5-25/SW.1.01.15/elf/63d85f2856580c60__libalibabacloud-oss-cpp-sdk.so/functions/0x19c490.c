// 功能：析构 CreateSelectObjectMetaResult 对象。
// 名称：~CreateSelectObjectMetaResult
// 地址：0x19c490
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaResult::~CreateSelectObjectMetaResult() */

CreateSelectObjectMetaResult * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaResult::~CreateSelectObjectMetaResult
          (CreateSelectObjectMetaResult *this)

{
  *(undefined ***)this = &PTR__CreateSelectObjectMetaResult_00272aec;
  std::__cxx11::string::~string((string *)(this + 0x74));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
