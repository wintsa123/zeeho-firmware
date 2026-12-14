// 功能：实现 _Destroy<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry>、_Destroy<Aws::S3::Model::MetadataEntry*>。
// 名称：_Destroy<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry>
// 地址：0x2daede
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry>(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*,
   std::allocator<Aws::S3::Model::MetadataEntry>&) */

void std::_Destroy<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry>
               (MetadataEntry *param_1,MetadataEntry *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::MetadataEntry*>(param_1,param_2);
  return;
}
