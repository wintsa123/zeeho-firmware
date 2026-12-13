// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
// 地址：0x2ef3de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Error>::construct<Aws::S3::Model::Error,
   Aws::S3::Model::Error>(Aws::S3::Model::Error*, Aws::S3::Model::Error&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Error>::
construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
          (new_allocator<Aws::S3::Model::Error> *this,Error *param_1,Error *param_2)

{
  Error *pEVar1;
  Error *this_00;

  pEVar1 = std::forward<Aws::S3::Model::Error>((type *)param_2);
  this_00 = operator_new(0x70,param_1);
  Aws::S3::Model::Error::Error(this_00,pEVar1);
  return;
}
