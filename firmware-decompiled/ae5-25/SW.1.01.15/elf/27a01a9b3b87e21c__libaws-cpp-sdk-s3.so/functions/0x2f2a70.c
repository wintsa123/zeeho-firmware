// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2f2a70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::destroy<Aws::S3::Model::DeleteMarkerEntry>(Aws::S3::Model::DeleteMarkerEntry*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::
destroy<Aws::S3::Model::DeleteMarkerEntry>
          (new_allocator<Aws::S3::Model::DeleteMarkerEntry> *this,DeleteMarkerEntry *param_1)

{
  Aws::S3::Model::DeleteMarkerEntry::~DeleteMarkerEntry(param_1);
  return;
}
