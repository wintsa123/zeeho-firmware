// 功能：构造 PutObjectResult 对象。
// 名称：PutObjectResult
// 地址：0x2cf9a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectResult::PutObjectResult(Aws::S3::Model::PutObjectResult&&) */

PutObjectResult * __thiscall
Aws::S3::Model::PutObjectResult::PutObjectResult(PutObjectResult *this,PutObjectResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  std::__cxx11::string::string((string *)(this + 0x94),(string *)(param_1 + 0x94));
  std::__cxx11::string::string((string *)(this + 0xac),(string *)(param_1 + 0xac));
  std::__cxx11::string::string((string *)(this + 0xc4),(string *)(param_1 + 0xc4));
  std::__cxx11::string::string((string *)(this + 0xdc),(string *)(param_1 + 0xdc));
  std::__cxx11::string::string((string *)(this + 0xf4),(string *)(param_1 + 0xf4));
  this[0x10c] = param_1[0x10c];
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  std::__cxx11::string::string((string *)(this + 0x114),(string *)(param_1 + 0x114));
  return this;
}
