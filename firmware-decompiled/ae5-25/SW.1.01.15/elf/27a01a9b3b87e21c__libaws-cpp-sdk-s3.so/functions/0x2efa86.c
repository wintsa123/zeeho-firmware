// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
// 地址：0x2efa86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::construct<Aws::S3::Model::CORSRule,
   Aws::S3::Model::CORSRule>(Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::
construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
          (new_allocator<Aws::S3::Model::CORSRule> *this,CORSRule *param_1,CORSRule *param_2)

{
  CORSRule *pCVar1;
  CORSRule *this_00;

  pCVar1 = std::forward<Aws::S3::Model::CORSRule>((type *)param_2);
  this_00 = operator_new(100,param_1);
  Aws::S3::Model::CORSRule::CORSRule(this_00,pCVar1);
  return;
}
