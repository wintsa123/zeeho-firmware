// 功能：实现 __destroy<Aws::S3::Model::ServerSideEncryptionRule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ServerSideEncryptionRule*>、__addressof<Aws::S3::Model::ServerSideEncryptionRule>、_Destroy<Aws::S3::Model::ServerSideEncryptionRule>…
// 名称：__destroy<Aws::S3::Model::ServerSideEncryptionRule*>
// 地址：0x2efaee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ServerSideEncryptionRule*>(Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ServerSideEncryptionRule*>
               (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2)

{
  ServerSideEncryptionRule *pSVar1;
  ServerSideEncryptionRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x28) {
    pSVar1 = __addressof<Aws::S3::Model::ServerSideEncryptionRule>(local_c);
    _Destroy<Aws::S3::Model::ServerSideEncryptionRule>(pSVar1);
  }
  return;
}
