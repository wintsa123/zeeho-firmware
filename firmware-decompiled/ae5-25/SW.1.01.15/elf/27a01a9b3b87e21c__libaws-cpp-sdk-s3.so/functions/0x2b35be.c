// 功能：析构 DeletedObject 对象。
// 名称：~DeletedObject
// 地址：0x2b35be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletedObject::~DeletedObject() */

DeletedObject * __thiscall Aws::S3::Model::DeletedObject::~DeletedObject(DeletedObject *this)

{
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
