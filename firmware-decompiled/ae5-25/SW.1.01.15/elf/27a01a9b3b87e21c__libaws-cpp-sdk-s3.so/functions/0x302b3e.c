// 功能：实现 __relocate_object_a<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry,std::allo…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::DeleteMarkerEntry> >、std::allocator<Aws::S3::Model::DeleteMarkerEntry>>、move<Aws::S3::Model::DeleteMarkerEntry&>…
// 名称：__relocate_object_a<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
// 地址：0x302b3e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::DeleteMarkerEntry,
   Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >(Aws::S3::Model::DeleteMarkerEntry*, Aws::S3::Model::DeleteMarkerEntry*,
   std::allocator<Aws::S3::Model::DeleteMarkerEntry>&) */

void std::
     __relocate_object_a<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
               (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,allocator *param_3)

{
  type *ptVar1;
  DeleteMarkerEntry *pDVar2;

  ptVar1 = move<Aws::S3::Model::DeleteMarkerEntry&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
  construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
            (param_3,param_1,(DeleteMarkerEntry *)ptVar1);
  pDVar2 = __addressof<Aws::S3::Model::DeleteMarkerEntry>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
  destroy<Aws::S3::Model::DeleteMarkerEntry>(param_3,pDVar2);
  return;
}
