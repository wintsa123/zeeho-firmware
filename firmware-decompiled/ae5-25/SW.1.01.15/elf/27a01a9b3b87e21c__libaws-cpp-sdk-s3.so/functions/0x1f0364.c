// 功能：构造 HeadBucketResult 对象。
// 名称：HeadBucketResult
// 地址：0x1f0364
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketResult::HeadBucketResult() */

HeadBucketResult * __thiscall
Aws::S3::Model::HeadBucketResult::HeadBucketResult(HeadBucketResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (HeadBucketResult)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  return this;
}
