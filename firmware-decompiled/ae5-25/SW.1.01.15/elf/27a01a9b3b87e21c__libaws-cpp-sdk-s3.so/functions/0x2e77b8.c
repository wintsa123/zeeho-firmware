// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::CommonPrefix>
// 地址：0x2e77b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>
   >::destroy<Aws::S3::Model::CommonPrefix>(std::allocator<Aws::S3::Model::CommonPrefix>&,
   Aws::S3::Model::CommonPrefix*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::
     destroy<Aws::S3::Model::CommonPrefix>(allocator *param_1,CommonPrefix *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::destroy<Aws::S3::Model::CommonPrefix>
            ((new_allocator<Aws::S3::Model::CommonPrefix> *)param_1,param_2);
  return;
}
