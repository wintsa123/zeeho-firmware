// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2daba4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::DeleteMarkerEntry>::allocator() */

allocator<Aws::S3::Model::DeleteMarkerEntry> * __thiscall
std::allocator<Aws::S3::Model::DeleteMarkerEntry>::allocator
          (allocator<Aws::S3::Model::DeleteMarkerEntry> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::new_allocator
            ((new_allocator<Aws::S3::Model::DeleteMarkerEntry> *)this);
  return this;
}
