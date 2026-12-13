// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2be7bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::DeletedObject>::~allocator() */

allocator<Aws::S3::Model::DeletedObject> * __thiscall
std::allocator<Aws::S3::Model::DeletedObject>::~allocator
          (allocator<Aws::S3::Model::DeletedObject> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::~new_allocator
            ((new_allocator<Aws::S3::Model::DeletedObject> *)this);
  return this;
}
