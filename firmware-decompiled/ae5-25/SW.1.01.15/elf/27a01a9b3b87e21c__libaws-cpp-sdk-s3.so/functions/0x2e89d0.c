// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Part,Aws::S3::Model::Part>
// 地址：0x2e89d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Part>
   >::construct<Aws::S3::Model::Part, Aws::S3::Model::Part>(std::allocator<Aws::S3::Model::Part>&,
   Aws::S3::Model::Part*, Aws::S3::Model::Part&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Part>>::
     construct<Aws::S3::Model::Part,Aws::S3::Model::Part>
               (allocator *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = forward<Aws::S3::Model::Part>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Part>::
  construct<Aws::S3::Model::Part,Aws::S3::Model::Part>
            ((new_allocator<Aws::S3::Model::Part> *)param_1,param_2,pPVar1);
  return;
}
