// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
// 地址：0x1b1994
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::Grant>>::
     construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
               (allocator *param_1,Grant *param_2,Grant *param_3)

{
  construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>(param_1,param_2,param_3);
  return;
}
