// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
// 地址：0x1c6988
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>>::
     construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
               (allocator *param_1,ObjectPart *param_2,ObjectPart *param_3)

{
  construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>(param_1,param_2,param_3);
  return;
}
