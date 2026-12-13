// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
// 地址：0x2e5e9e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>
   >::construct<Aws::S3::Model::ObjectPart,
   Aws::S3::Model::ObjectPart>(std::allocator<Aws::S3::Model::ObjectPart>&,
   Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>>::
     construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
               (allocator *param_1,ObjectPart *param_2,ObjectPart *param_3)

{
  ObjectPart *pOVar1;

  pOVar1 = forward<Aws::S3::Model::ObjectPart>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::ObjectPart>::
  construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
            ((new_allocator<Aws::S3::Model::ObjectPart> *)param_1,param_2,pOVar1);
  return;
}
