// 功能：构造 DeletedObject 对象。
// 名称：DeletedObject
// 地址：0x1dedc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletedObject::DeletedObject() */

DeletedObject * __thiscall Aws::S3::Model::DeletedObject::DeletedObject(DeletedObject *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (DeletedObject)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (DeletedObject)0x0;
  this[0x35] = (DeletedObject)0x0;
  this[0x36] = (DeletedObject)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  this[0x50] = (DeletedObject)0x0;
  return this;
}
