// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ObjectVersion>
// 地址：0x2e7ecc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>
   >::destroy<Aws::S3::Model::ObjectVersion>(std::allocator<Aws::S3::Model::ObjectVersion>&,
   Aws::S3::Model::ObjectVersion*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>>::
     destroy<Aws::S3::Model::ObjectVersion>(allocator *param_1,ObjectVersion *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::destroy<Aws::S3::Model::ObjectVersion>
            ((new_allocator<Aws::S3::Model::ObjectVersion> *)param_1,param_2);
  return;
}
