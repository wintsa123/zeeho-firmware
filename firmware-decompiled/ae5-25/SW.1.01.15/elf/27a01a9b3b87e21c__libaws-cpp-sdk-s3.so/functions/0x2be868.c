// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2be868
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::Error>::~allocator() */

allocator<Aws::S3::Model::Error> * __thiscall
std::allocator<Aws::S3::Model::Error>::~allocator(allocator<Aws::S3::Model::Error> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::Error>::~new_allocator
            ((new_allocator<Aws::S3::Model::Error> *)this);
  return this;
}
