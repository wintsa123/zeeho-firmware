// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::MetadataEntry> >、std::allocator<Aws::S3::Model::MetadataEntry>>、std::move_iterator<Aws::S3::Model::MetadataEnt…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
// 地址：0x2ebeb2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002ebed6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetadataEntry*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*, std::allocator<Aws::S3::Model::MetadataEntry>
   >(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*,
   std::allocator<Aws::S3::Model::MetadataEntry>&) */

MetadataEntry *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
          (MetadataEntry *param_1,MetadataEntry *param_2,MetadataEntry *param_3,allocator *param_4)

{
  undefined4 uVar1;
  MetadataEntry *pMVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::MetadataEntry,std::move_iterator<Aws::S3::Model::MetadataEntry*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::MetadataEntry,std::move_iterator<Aws::S3::Model::MetadataEntry*>>
                    (param_2);
  pMVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry>
                     (uVar1,uVar1,param_3,param_4);
  return pMVar2;
}
