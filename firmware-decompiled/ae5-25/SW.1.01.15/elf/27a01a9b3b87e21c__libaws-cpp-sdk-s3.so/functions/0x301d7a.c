// 功能：实现 __relocate_object_a<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant,std::allocator<Aws::S…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TargetGrant> >、std::allocator<Aws::S3::Model::TargetGrant>>、move<Aws::S3::Model::TargetGrant&>、construct<Aws::S3…
// 名称：__relocate_object_a<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
// 地址：0x301d7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::TargetGrant, Aws::S3::Model::TargetGrant,
   std::allocator<Aws::S3::Model::TargetGrant> >(Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant*, std::allocator<Aws::S3::Model::TargetGrant>&) */

void std::
     __relocate_object_a<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
               (TargetGrant *param_1,TargetGrant *param_2,allocator *param_3)

{
  type *ptVar1;
  TargetGrant *pTVar2;

  ptVar1 = move<Aws::S3::Model::TargetGrant&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>>::
  construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
            (param_3,param_1,(TargetGrant *)ptVar1);
  pTVar2 = __addressof<Aws::S3::Model::TargetGrant>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>>::
  destroy<Aws::S3::Model::TargetGrant>(param_3,pTVar2);
  return;
}
