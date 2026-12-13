// 功能：构造 UploadPartResult 对象。
// 名称：UploadPartResult
// 地址：0x2d144e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartResult::UploadPartResult(Aws::S3::Model::UploadPartResult&&) */

UploadPartResult * __thiscall
Aws::S3::Model::UploadPartResult::UploadPartResult(UploadPartResult *this,UploadPartResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  std::__cxx11::string::string((string *)(this + 100),(string *)(param_1 + 100));
  std::__cxx11::string::string((string *)(this + 0x7c),(string *)(param_1 + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94),(string *)(param_1 + 0x94));
  std::__cxx11::string::string((string *)(this + 0xac),(string *)(param_1 + 0xac));
  this[0xc4] = param_1[0xc4];
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  std::__cxx11::string::string((string *)(this + 0xcc),(string *)(param_1 + 0xcc));
  return this;
}
