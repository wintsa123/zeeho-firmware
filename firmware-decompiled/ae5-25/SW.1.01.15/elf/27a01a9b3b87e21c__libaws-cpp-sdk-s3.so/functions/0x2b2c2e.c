// 功能：析构 CompletedMultipartUpload 对象。
// 名称：~CompletedMultipartUpload
// 地址：0x2b2c2e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedMultipartUpload::~CompletedMultipartUpload() */

CompletedMultipartUpload * __thiscall
Aws::S3::Model::CompletedMultipartUpload::~CompletedMultipartUpload(CompletedMultipartUpload *this)

{
  std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::~vector
            ((vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *)
             this);
  return this;
}
