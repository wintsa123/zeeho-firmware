// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Part,Aws::S3::Model::Part>
// 地址：0x2f2f94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Part>::construct<Aws::S3::Model::Part,
   Aws::S3::Model::Part>(Aws::S3::Model::Part*, Aws::S3::Model::Part&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Part>::construct<Aws::S3::Model::Part,Aws::S3::Model::Part>
          (new_allocator<Aws::S3::Model::Part> *this,Part *param_1,Part *param_2)

{
  Part *pPVar1;
  Part *this_00;

  pPVar1 = std::forward<Aws::S3::Model::Part>((type *)param_2);
  this_00 = operator_new(0xb8,param_1);
  Aws::S3::Model::Part::Part(this_00,pPVar1);
  return;
}
