// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
// 地址：0x2e2960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Tiering>
   >::construct<Aws::S3::Model::Tiering,
   Aws::S3::Model::Tiering>(std::allocator<Aws::S3::Model::Tiering>&, Aws::S3::Model::Tiering*,
   Aws::S3::Model::Tiering&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Tiering>>::
     construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
               (allocator *param_1,Tiering *param_2,Tiering *param_3)

{
  Tiering *pTVar1;

  pTVar1 = forward<Aws::S3::Model::Tiering>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Tiering>::
  construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
            ((new_allocator<Aws::S3::Model::Tiering> *)param_1,param_2,pTVar1);
  return;
}
