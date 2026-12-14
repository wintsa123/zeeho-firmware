// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>、__addressof<Aws::S3::Model::TargetGrant>、_Construct<Aws::S3::Mod…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
// 地址：0x2fcf84
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetGrant*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,
   Aws::S3::Model::TargetGrant*>(std::move_iterator<Aws::S3::Model::TargetGrant*>,
   std::move_iterator<Aws::S3::Model::TargetGrant*>, Aws::S3::Model::TargetGrant*) */

TargetGrant *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
          (undefined4 param_1,undefined4 param_2,TargetGrant *param_3)

{
  bool bVar1;
  TargetGrant *pTVar2;
  TargetGrant *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  TargetGrant *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<Aws::S3::Model::TargetGrant>(local_14);
    pTVar3 = (TargetGrant *)
             move_iterator<Aws::S3::Model::TargetGrant*>::operator*
                       ((move_iterator<Aws::S3::Model::TargetGrant*> *)local_1c);
    _Construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>(pTVar2,pTVar3);
    move_iterator<Aws::S3::Model::TargetGrant*>::operator++
              ((move_iterator<Aws::S3::Model::TargetGrant*> *)local_1c);
    local_14 = local_14 + 0x84;
  }
  return local_14;
}
