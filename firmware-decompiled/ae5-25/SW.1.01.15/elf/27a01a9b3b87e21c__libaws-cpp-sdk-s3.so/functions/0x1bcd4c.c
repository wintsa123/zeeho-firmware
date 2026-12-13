// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
// 地址：0x1bcd4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::
construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
          (new_allocator<Aws::S3::Model::TargetGrant> *this,TargetGrant *param_1,
          TargetGrant *param_2)

{
  construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>(this,param_1,param_2);
  return;
}
