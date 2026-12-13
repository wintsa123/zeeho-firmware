// 功能：构造 RestoreObjectResult 对象。
// 名称：RestoreObjectResult
// 地址：0x21a584
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectResult::RestoreObjectResult() */

RestoreObjectResult * __thiscall
Aws::S3::Model::RestoreObjectResult::RestoreObjectResult(RestoreObjectResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  return this;
}
