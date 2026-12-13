// 功能：构造 Error 对象。
// 名称：Error
// 地址：0x2ef35c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Error::Error(Aws::S3::Model::Error&&) */

Error * __thiscall Aws::S3::Model::Error::Error(Error *this,Error *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  this[0x50] = param_1[0x50];
  std::__cxx11::string::string((string *)(this + 0x54),(string *)(param_1 + 0x54));
  this[0x6c] = param_1[0x6c];
  return this;
}
