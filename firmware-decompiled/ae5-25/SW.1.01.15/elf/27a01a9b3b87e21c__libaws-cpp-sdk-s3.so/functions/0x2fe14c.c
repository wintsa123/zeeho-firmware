// 功能：实现 __relocate_a_1<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocat…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::DeleteMarkerEntry> >、std::allocator<Aws::S3::Model::DeleteMarkerEntry>>、__addressof<Aws::S3::Model::DeleteMarker…
// 名称：__relocate_a_1<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
// 地址：0x2fe14c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeleteMarkerEntry* std::__relocate_a_1<Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >(Aws::S3::Model::DeleteMarkerEntry*, Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>&) */

DeleteMarkerEntry *
std::
__relocate_a_1<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3,
          allocator *param_4)

{
  DeleteMarkerEntry *pDVar1;
  DeleteMarkerEntry *pDVar2;
  DeleteMarkerEntry *local_1c;
  DeleteMarkerEntry *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x90) {
    pDVar1 = __addressof<Aws::S3::Model::DeleteMarkerEntry>(local_14);
    pDVar2 = __addressof<Aws::S3::Model::DeleteMarkerEntry>(local_1c);
    __relocate_object_a<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
              (pDVar1,pDVar2,param_4);
    local_14 = local_14 + 0x90;
  }
  return local_14;
}
