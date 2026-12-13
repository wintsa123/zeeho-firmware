// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
// 地址：0x1bc38c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetadataEntry *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
          (MetadataEntry *param_1,MetadataEntry *param_2,MetadataEntry *param_3,allocator *param_4)

{
  MetadataEntry *pMVar1;

  pMVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
                     (param_1,param_2,param_3,param_4);
  return pMVar1;
}
