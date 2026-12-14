// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::LifecycleRule>>。
// 名称：_S_do_relocate
// 地址：0x2f0232
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule>
   >::_S_do_relocate(Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule*,
   Aws::S3::Model::LifecycleRule*, std::allocator<Aws::S3::Model::LifecycleRule>&,
   std::integral_constant<bool, true>) */

LifecycleRule *
std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::
_S_do_relocate(LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,
              allocator *param_4)

{
  LifecycleRule *pLVar1;

  pLVar1 = __relocate_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,std::allocator<Aws::S3::Model::LifecycleRule>>
                     (param_1,param_2,param_3,param_4);
  return pLVar1;
}
