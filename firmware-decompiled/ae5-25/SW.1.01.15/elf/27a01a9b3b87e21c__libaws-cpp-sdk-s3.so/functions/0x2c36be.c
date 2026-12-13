// 功能：构造 CreateBucketResult 对象。
// 名称：CreateBucketResult
// 地址：0x2c36be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketResult::CreateBucketResult(Aws::S3::Model::CreateBucketResult&&) */

CreateBucketResult * __thiscall
Aws::S3::Model::CreateBucketResult::CreateBucketResult
          (CreateBucketResult *this,CreateBucketResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
