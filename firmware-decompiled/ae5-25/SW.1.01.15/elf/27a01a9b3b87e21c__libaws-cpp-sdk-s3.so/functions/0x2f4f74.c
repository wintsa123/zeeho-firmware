// 功能：实现 __destroy<Aws::S3::Model::MetadataEntry*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetadataEntry*>、__addressof<Aws::S3::Model::MetadataEntry>、_Destroy<Aws::S3::Model::MetadataEntry>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::MetadataEntry*>
// 地址：0x2f4f74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetadataEntry*>(Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetadataEntry*>
               (MetadataEntry *param_1,MetadataEntry *param_2)

{
  MetadataEntry *pMVar1;
  MetadataEntry *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x38) {
    pMVar1 = __addressof<Aws::S3::Model::MetadataEntry>(local_c);
    _Destroy<Aws::S3::Model::MetadataEntry>(pMVar1);
  }
  return;
}
