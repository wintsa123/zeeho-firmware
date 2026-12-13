// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
// 地址：0x2e8634
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Object>
   >::construct<Aws::S3::Model::Object,
   Aws::S3::Model::Object>(std::allocator<Aws::S3::Model::Object>&, Aws::S3::Model::Object*,
   Aws::S3::Model::Object&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Object>>::
     construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
               (allocator *param_1,Object *param_2,Object *param_3)

{
  Object *pOVar1;

  pOVar1 = forward<Aws::S3::Model::Object>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Object>::
  construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
            ((new_allocator<Aws::S3::Model::Object> *)param_1,param_2,pOVar1);
  return;
}
