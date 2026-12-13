// 功能：构造 GetBucketCorsResult 对象。
// 名称：GetBucketCorsResult
// 地址：0x2c5daa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketCorsResult::GetBucketCorsResult(Aws::S3::Model::GetBucketCorsResult&&)
    */

GetBucketCorsResult * __thiscall
Aws::S3::Model::GetBucketCorsResult::GetBucketCorsResult
          (GetBucketCorsResult *this,GetBucketCorsResult *param_1)

{
  std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::vector
            ((vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this,
             (vector *)param_1);
  std::__cxx11::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  return this;
}
