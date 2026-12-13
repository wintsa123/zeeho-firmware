// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
// 地址：0x1afee8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::
     construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
               (allocator *param_1,Bucket *param_2,Bucket *param_3)

{
  construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>(param_1,param_2,param_3);
  return;
}
