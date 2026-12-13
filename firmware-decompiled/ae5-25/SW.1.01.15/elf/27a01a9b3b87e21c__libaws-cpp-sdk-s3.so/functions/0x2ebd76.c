// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::MetadataEntry*>
// 地址：0x2ebd76
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::MetadataEntry*>(Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*) */

void std::_Destroy<Aws::S3::Model::MetadataEntry*>(MetadataEntry *param_1,MetadataEntry *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::MetadataEntry*>(param_1,param_2);
  return;
}
