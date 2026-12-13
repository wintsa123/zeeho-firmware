// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2e4edc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::deallocate(std::allocator<Aws::S3::Model::OwnershipControlsRule>&,
   Aws::S3::Model::OwnershipControlsRule*, unsigned int) */

void std::allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::deallocate
               (allocator *param_1,OwnershipControlsRule *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::OwnershipControlsRule>::deallocate
            ((OwnershipControlsRule *)param_1,(uint)param_2);
  return;
}
