// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
// 地址：0x2e1b44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Tag> >::construct<Aws::S3::Model::Tag,
   Aws::S3::Model::Tag>(std::allocator<Aws::S3::Model::Tag>&, Aws::S3::Model::Tag*,
   Aws::S3::Model::Tag&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Tag>>::
     construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
               (allocator *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;

  pTVar1 = forward<Aws::S3::Model::Tag>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Tag>::construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
            ((new_allocator<Aws::S3::Model::Tag> *)param_1,param_2,pTVar1);
  return;
}
