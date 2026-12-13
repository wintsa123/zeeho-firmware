// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x1b8258
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::
construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
          (new_allocator<Aws::S3::Model::IntelligentTieringConfiguration> *this,
          IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2)

{
  construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
            (this,param_1,param_2);
  return;
}
