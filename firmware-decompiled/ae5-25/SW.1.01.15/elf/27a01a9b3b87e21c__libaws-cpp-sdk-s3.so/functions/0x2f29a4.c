// 功能：实现 __destroy<Aws::S3::Model::DeleteMarkerEntry*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeleteMarkerEntry*>、__addressof<Aws::S3::Model::DeleteMarkerEntry>、_Destroy<Aws::S3::Model::DeleteMarkerEntry>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::DeleteMarkerEntry*>
// 地址：0x2f29a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeleteMarkerEntry*>(Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeleteMarkerEntry*>
               (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2)

{
  DeleteMarkerEntry *pDVar1;
  DeleteMarkerEntry *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x90) {
    pDVar1 = __addressof<Aws::S3::Model::DeleteMarkerEntry>(local_c);
    _Destroy<Aws::S3::Model::DeleteMarkerEntry>(pDVar1);
  }
  return;
}
