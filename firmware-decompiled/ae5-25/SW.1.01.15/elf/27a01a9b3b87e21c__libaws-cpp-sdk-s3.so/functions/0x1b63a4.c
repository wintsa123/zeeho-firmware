// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*>
// 地址：0x1b63a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetadataEntry *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*>
          (void)

{
  MetadataEntry *pMVar1;

  pMVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*>
                     ();
  return pMVar1;
}
