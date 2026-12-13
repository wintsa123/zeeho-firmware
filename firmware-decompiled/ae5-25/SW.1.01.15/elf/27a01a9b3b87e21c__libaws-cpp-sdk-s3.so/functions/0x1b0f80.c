// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
// 地址：0x1b0f80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::
     construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
               (allocator *param_1,FilterRule *param_2,FilterRule *param_3)

{
  construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>(param_1,param_2,param_3);
  return;
}
