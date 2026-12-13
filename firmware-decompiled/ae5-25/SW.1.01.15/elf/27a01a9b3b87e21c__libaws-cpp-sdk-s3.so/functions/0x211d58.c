// 功能：构造 PutObjectAclResult 对象。
// 名称：PutObjectAclResult
// 地址：0x211d58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclResult::PutObjectAclResult() */

PutObjectAclResult * __thiscall
Aws::S3::Model::PutObjectAclResult::PutObjectAclResult(PutObjectAclResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
