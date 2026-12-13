// 功能：构造 DeleteObjectResult 对象。
// 名称：DeleteObjectResult
// 地址：0x2c446e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectResult::DeleteObjectResult(Aws::S3::Model::DeleteObjectResult&&) */

DeleteObjectResult * __thiscall
Aws::S3::Model::DeleteObjectResult::DeleteObjectResult
          (DeleteObjectResult *this,DeleteObjectResult *param_1)

{
  *this = *param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  return this;
}
