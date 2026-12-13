// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::DeletedObject>
// 地址：0x2e1042
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>
   >::destroy<Aws::S3::Model::DeletedObject>(std::allocator<Aws::S3::Model::DeletedObject>&,
   Aws::S3::Model::DeletedObject*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>>::
     destroy<Aws::S3::Model::DeletedObject>(allocator *param_1,DeletedObject *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::destroy<Aws::S3::Model::DeletedObject>
            ((new_allocator<Aws::S3::Model::DeletedObject> *)param_1,param_2);
  return;
}
