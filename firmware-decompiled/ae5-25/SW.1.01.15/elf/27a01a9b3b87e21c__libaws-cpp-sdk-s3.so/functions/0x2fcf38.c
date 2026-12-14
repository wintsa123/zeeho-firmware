// 功能：实现 __relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TargetGrant> >、std::allocator<Aws::S3::Model::TargetGrant>>、__addressof<Aws::S3::Model::TargetGrant>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
// 地址：0x2fcf38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TargetGrant* std::__relocate_a_1<Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant*, std::allocator<Aws::S3::Model::TargetGrant>
   >(Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*,
   std::allocator<Aws::S3::Model::TargetGrant>&) */

TargetGrant *
std::
__relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
          (TargetGrant *param_1,TargetGrant *param_2,TargetGrant *param_3,allocator *param_4)

{
  TargetGrant *pTVar1;
  TargetGrant *pTVar2;
  TargetGrant *local_1c;
  TargetGrant *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x84) {
    pTVar1 = __addressof<Aws::S3::Model::TargetGrant>(local_14);
    pTVar2 = __addressof<Aws::S3::Model::TargetGrant>(local_1c);
    __relocate_object_a<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
              (pTVar1,pTVar2,param_4);
    local_14 = local_14 + 0x84;
  }
  return local_14;
}
