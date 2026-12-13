// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
// 地址：0x1c0ea4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::
construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
          (new_allocator<Aws::S3::Model::QueueConfiguration> *this,QueueConfiguration *param_1,
          QueueConfiguration *param_2)

{
  construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
            (this,param_1,param_2);
  return;
}
