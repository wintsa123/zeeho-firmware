// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size
// 地址：0x2f87ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::_S_max_size(std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> const&) */

uint std::
     vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
     ::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0xaaaaaa;
  local_10[0] = allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
                max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
