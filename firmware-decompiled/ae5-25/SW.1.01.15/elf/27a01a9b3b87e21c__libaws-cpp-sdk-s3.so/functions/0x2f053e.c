// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
// 地址：0x2f053e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::LifecycleRule>::construct<Aws::S3::Model::LifecycleRule,
   Aws::S3::Model::LifecycleRule>(Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule&&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::LifecycleRule>::
construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
          (new_allocator<Aws::S3::Model::LifecycleRule> *this,LifecycleRule *param_1,
          LifecycleRule *param_2)

{
  LifecycleRule *pLVar1;
  LifecycleRule *this_00;

  pLVar1 = std::forward<Aws::S3::Model::LifecycleRule>((type *)param_2);
  this_00 = operator_new(0x160,param_1);
  Aws::S3::Model::LifecycleRule::LifecycleRule(this_00,pLVar1);
  return;
}
