// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
// 地址：0x2e7efc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>
   >::construct<Aws::S3::Model::ObjectVersion,
   Aws::S3::Model::ObjectVersion>(std::allocator<Aws::S3::Model::ObjectVersion>&,
   Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>>::
     construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
               (allocator *param_1,ObjectVersion *param_2,ObjectVersion *param_3)

{
  ObjectVersion *pOVar1;

  pOVar1 = forward<Aws::S3::Model::ObjectVersion>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::
  construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
            ((new_allocator<Aws::S3::Model::ObjectVersion> *)param_1,param_2,pOVar1);
  return;
}
