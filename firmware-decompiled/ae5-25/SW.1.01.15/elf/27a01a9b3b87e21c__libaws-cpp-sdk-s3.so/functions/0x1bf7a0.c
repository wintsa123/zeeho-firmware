// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
// 地址：0x1bf7a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::Tag>>::
     construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
               (allocator *param_1,Tag *param_2,Tag *param_3)

{
  construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>(param_1,param_2,param_3);
  return;
}
