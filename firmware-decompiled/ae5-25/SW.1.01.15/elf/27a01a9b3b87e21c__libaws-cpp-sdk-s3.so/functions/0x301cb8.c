// 功能：实现 __relocate_object_a<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule,std::allocator<Aw…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::LifecycleRule> >、std::allocator<Aws::S3::Model::LifecycleRule>>、move<Aws::S3::Model::LifecycleRule&>、construct<A…
// 名称：__relocate_object_a<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
// 地址：0x301cb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::LifecycleRule, Aws::S3::Model::LifecycleRule,
   std::allocator<Aws::S3::Model::LifecycleRule> >(Aws::S3::Model::LifecycleRule*,
   Aws::S3::Model::LifecycleRule*, std::allocator<Aws::S3::Model::LifecycleRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
               (LifecycleRule *param_1,LifecycleRule *param_2,allocator *param_3)

{
  type *ptVar1;
  LifecycleRule *pLVar2;

  ptVar1 = move<Aws::S3::Model::LifecycleRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>>::
  construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
            (param_3,param_1,(LifecycleRule *)ptVar1);
  pLVar2 = __addressof<Aws::S3::Model::LifecycleRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>>::
  destroy<Aws::S3::Model::LifecycleRule>(param_3,pLVar2);
  return;
}
