// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
// 地址：0x2e1072
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>
   >::construct<Aws::S3::Model::DeletedObject,
   Aws::S3::Model::DeletedObject>(std::allocator<Aws::S3::Model::DeletedObject>&,
   Aws::S3::Model::DeletedObject*, Aws::S3::Model::DeletedObject&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>>::
     construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
               (allocator *param_1,DeletedObject *param_2,DeletedObject *param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = forward<Aws::S3::Model::DeletedObject>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::
  construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
            ((new_allocator<Aws::S3::Model::DeletedObject> *)param_1,param_2,pDVar1);
  return;
}
