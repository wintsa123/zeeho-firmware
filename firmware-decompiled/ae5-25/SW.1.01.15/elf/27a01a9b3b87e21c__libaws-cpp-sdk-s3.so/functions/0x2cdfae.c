// 功能：构造 ListDirectoryBucketsResult 对象。
// 名称：ListDirectoryBucketsResult
// 地址：0x2cdfae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsResult::ListDirectoryBucketsResult(Aws::S3::Model::ListDirectoryBucketsResult&&)
    */

ListDirectoryBucketsResult * __thiscall
Aws::S3::Model::ListDirectoryBucketsResult::ListDirectoryBucketsResult
          (ListDirectoryBucketsResult *this,ListDirectoryBucketsResult *param_1)

{
  std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::vector
            ((vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this,
             (vector *)param_1);
  std::__cxx11::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  return this;
}
