// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
// 地址：0x1bb6e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::LifecycleRule>::
construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
          (new_allocator<Aws::S3::Model::LifecycleRule> *this,LifecycleRule *param_1,
          LifecycleRule *param_2)

{
  construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>(this,param_1,param_2);
  return;
}
