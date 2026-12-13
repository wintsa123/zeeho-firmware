// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
// 地址：0x2f2542
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::construct<Aws::S3::Model::CommonPrefix,
   Aws::S3::Model::CommonPrefix>(Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::
construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
          (new_allocator<Aws::S3::Model::CommonPrefix> *this,CommonPrefix *param_1,
          CommonPrefix *param_2)

{
  CommonPrefix *pCVar1;
  CommonPrefix *this_00;

  pCVar1 = std::forward<Aws::S3::Model::CommonPrefix>((type *)param_2);
  this_00 = operator_new(0x1c,param_1);
  Aws::S3::Model::CommonPrefix::CommonPrefix(this_00,pCVar1);
  return;
}
