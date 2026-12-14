// 功能：实现 __destroy<Aws::S3::Model::TargetGrant*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::TargetGrant*>、__addressof<Aws::S3::Model::TargetGrant>、_Destroy<Aws::S3::Model::TargetGrant>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::TargetGrant*>
// 地址：0x2f05a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::TargetGrant*>(Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::TargetGrant*>
               (TargetGrant *param_1,TargetGrant *param_2)

{
  TargetGrant *pTVar1;
  TargetGrant *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x84) {
    pTVar1 = __addressof<Aws::S3::Model::TargetGrant>(local_c);
    _Destroy<Aws::S3::Model::TargetGrant>(pTVar1);
  }
  return;
}
