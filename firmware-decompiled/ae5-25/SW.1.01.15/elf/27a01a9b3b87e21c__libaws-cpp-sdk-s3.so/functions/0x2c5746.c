// 功能：构造 Tag 对象。
// 名称：Tag
// 地址：0x2c5746
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tag::Tag(Aws::S3::Model::Tag&&) */

Tag * __thiscall Aws::S3::Model::Tag::Tag(Tag *this,Tag *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  return this;
}
