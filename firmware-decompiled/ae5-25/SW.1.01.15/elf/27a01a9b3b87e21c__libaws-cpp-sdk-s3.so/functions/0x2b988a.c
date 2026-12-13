// 功能：析构 ListDirectoryBucketsResult 对象。
// 名称：~ListDirectoryBucketsResult
// 地址：0x2b988a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsResult::~ListDirectoryBucketsResult() */

ListDirectoryBucketsResult * __thiscall
Aws::S3::Model::ListDirectoryBucketsResult::~ListDirectoryBucketsResult
          (ListDirectoryBucketsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x24));
  std::__cxx11::string::~string((string *)(this + 0xc));
  std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::~vector
            ((vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)this);
  return this;
}
