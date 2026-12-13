// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
// 地址：0x1ba31c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CompletedPart>::
construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
          (new_allocator<Aws::S3::Model::CompletedPart> *this,CompletedPart *param_1,
          CompletedPart *param_2)

{
  construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>(this,param_1,param_2);
  return;
}
