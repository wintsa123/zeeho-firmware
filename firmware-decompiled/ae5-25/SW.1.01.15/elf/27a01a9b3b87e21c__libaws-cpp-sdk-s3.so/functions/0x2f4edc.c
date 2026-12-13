// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
// 地址：0x2f4edc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::Rule>::construct<Aws::S3::Model::Rule,
   Aws::S3::Model::Rule>(Aws::S3::Model::Rule*, Aws::S3::Model::Rule&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Rule>::construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
          (new_allocator<Aws::S3::Model::Rule> *this,Rule *param_1,Rule *param_2)

{
  Rule *pRVar1;
  Rule *this_00;

  pRVar1 = std::forward<Aws::S3::Model::Rule>((type *)param_2);
  this_00 = operator_new(0xd0,param_1);
  Aws::S3::Model::Rule::Rule(this_00,pRVar1);
  return;
}
