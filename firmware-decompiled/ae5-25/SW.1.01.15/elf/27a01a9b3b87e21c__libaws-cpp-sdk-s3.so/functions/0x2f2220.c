// 功能：实现 __destroy<Aws::S3::Model::MultipartUpload*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MultipartUpload*>、__addressof<Aws::S3::Model::MultipartUpload>、_Destroy<Aws::S3::Model::MultipartUpload>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::MultipartUpload*>
// 地址：0x2f2220
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MultipartUpload*>(Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MultipartUpload*>
               (MultipartUpload *param_1,MultipartUpload *param_2)

{
  MultipartUpload *pMVar1;
  MultipartUpload *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xd8) {
    pMVar1 = __addressof<Aws::S3::Model::MultipartUpload>(local_c);
    _Destroy<Aws::S3::Model::MultipartUpload>(pMVar1);
  }
  return;
}
