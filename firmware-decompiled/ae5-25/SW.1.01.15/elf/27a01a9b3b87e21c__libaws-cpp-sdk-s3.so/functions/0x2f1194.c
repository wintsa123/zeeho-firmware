// 功能：实现 __destroy<Aws::S3::Model::ReplicationRule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ReplicationRule*>、__addressof<Aws::S3::Model::ReplicationRule>、_Destroy<Aws::S3::Model::ReplicationRule>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::ReplicationRule*>
// 地址：0x2f1194
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ReplicationRule*>(Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ReplicationRule*>
               (ReplicationRule *param_1,ReplicationRule *param_2)

{
  ReplicationRule *pRVar1;
  ReplicationRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x18c) {
    pRVar1 = __addressof<Aws::S3::Model::ReplicationRule>(local_c);
    _Destroy<Aws::S3::Model::ReplicationRule>(pRVar1);
  }
  return;
}
