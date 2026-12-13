// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x1bdd9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::~new_allocator
          (new_allocator<Aws::S3::Model::NoncurrentVersionTransition> *this)

{
  ~new_allocator(this);
  return;
}
