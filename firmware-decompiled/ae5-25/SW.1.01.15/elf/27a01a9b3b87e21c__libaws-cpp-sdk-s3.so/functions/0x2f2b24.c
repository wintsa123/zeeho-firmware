// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2f2b24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::construct<Aws::S3::Model::DeleteMarkerEntry,
   Aws::S3::Model::DeleteMarkerEntry>(Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::
construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
          (new_allocator<Aws::S3::Model::DeleteMarkerEntry> *this,DeleteMarkerEntry *param_1,
          DeleteMarkerEntry *param_2)

{
  DeleteMarkerEntry *pDVar1;
  DeleteMarkerEntry *this_00;

  pDVar1 = std::forward<Aws::S3::Model::DeleteMarkerEntry>((type *)param_2);
  this_00 = operator_new(0x90,param_1);
  Aws::S3::Model::DeleteMarkerEntry::DeleteMarkerEntry(this_00,pDVar1);
  return;
}
