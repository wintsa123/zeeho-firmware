// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
// 地址：0x2f21b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::construct<Aws::S3::Model::Bucket,
   Aws::S3::Model::Bucket>(Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::
construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
          (new_allocator<Aws::S3::Model::Bucket> *this,Bucket *param_1,Bucket *param_2)

{
  Bucket *pBVar1;
  Bucket *this_00;

  pBVar1 = std::forward<Aws::S3::Model::Bucket>((type *)param_2);
  this_00 = operator_new(0x38,param_1);
  Aws::S3::Model::Bucket::Bucket(this_00,pBVar1);
  return;
}
