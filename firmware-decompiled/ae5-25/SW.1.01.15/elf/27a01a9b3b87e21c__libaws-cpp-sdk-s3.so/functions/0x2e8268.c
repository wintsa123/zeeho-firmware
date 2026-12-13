// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2e8268
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::destroy<Aws::S3::Model::DeleteMarkerEntry>(std::allocator<Aws::S3::Model::DeleteMarkerEntry>&,
   Aws::S3::Model::DeleteMarkerEntry*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
     destroy<Aws::S3::Model::DeleteMarkerEntry>(allocator *param_1,DeleteMarkerEntry *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::
  destroy<Aws::S3::Model::DeleteMarkerEntry>
            ((new_allocator<Aws::S3::Model::DeleteMarkerEntry> *)param_1,param_2);
  return;
}
