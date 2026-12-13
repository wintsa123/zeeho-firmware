// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
// 地址：0x1be84c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::
     construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
               (allocator *param_1,CommonPrefix *param_2,CommonPrefix *param_3)

{
  construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>(param_1,param_2,param_3);
  return;
}
