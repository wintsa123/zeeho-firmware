// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
// 地址：0x2ef600
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Grant>::construct<Aws::S3::Model::Grant,
   Aws::S3::Model::Grant>(Aws::S3::Model::Grant*, Aws::S3::Model::Grant&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Grant>::
construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
          (new_allocator<Aws::S3::Model::Grant> *this,Grant *param_1,Grant *param_2)

{
  Grant *pGVar1;
  Grant *this_00;

  pGVar1 = std::forward<Aws::S3::Model::Grant>((type *)param_2);
  this_00 = operator_new(0x84,param_1);
  Aws::S3::Model::Grant::Grant(this_00,pGVar1);
  return;
}
