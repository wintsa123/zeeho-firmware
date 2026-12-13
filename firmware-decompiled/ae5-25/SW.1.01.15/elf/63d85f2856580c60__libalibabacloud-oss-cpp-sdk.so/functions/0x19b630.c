// 功能：析构 DeletedObject 对象。
// 名称：~DeletedObject
// 地址：0x19b630
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject::~DeletedObject() */

DeletedObject * __thiscall AlibabaCloud::OSS::DeletedObject::~DeletedObject(DeletedObject *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
