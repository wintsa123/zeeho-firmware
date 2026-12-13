// 功能：构造 Checksum 对象。
// 名称：Checksum
// 地址：0x2ca97a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Checksum::Checksum(Aws::S3::Model::Checksum&&) */

Checksum * __thiscall Aws::S3::Model::Checksum::Checksum(Checksum *this,Checksum *param_1)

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
