// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
// 地址：0x1b3ac4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::FilterRule>::
construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
          (new_allocator<Aws::S3::Model::FilterRule> *this,FilterRule *param_1,FilterRule *param_2)

{
  construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>(this,param_1,param_2);
  return;
}
