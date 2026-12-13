// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::S3::Model::Bucket>
// 地址：0x1b0374
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::destroy<Aws::S3::Model::Bucket>
          (new_allocator<Aws::S3::Model::Bucket> *this,Bucket *param_1)

{
  destroy<Aws::S3::Model::Bucket>(this,param_1);
  return;
}
