// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2bfa70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::MultipartUpload>::~allocator() */

allocator<Aws::S3::Model::MultipartUpload> * __thiscall
std::allocator<Aws::S3::Model::MultipartUpload>::~allocator
          (allocator<Aws::S3::Model::MultipartUpload> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::~new_allocator
            ((new_allocator<Aws::S3::Model::MultipartUpload> *)this);
  return this;
}
