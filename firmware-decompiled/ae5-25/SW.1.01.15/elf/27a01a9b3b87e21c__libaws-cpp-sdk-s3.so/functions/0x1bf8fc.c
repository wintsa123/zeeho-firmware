// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x1bf8fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>::
     construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
               (allocator *param_1,ServerSideEncryptionRule *param_2,
               ServerSideEncryptionRule *param_3)

{
  construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
            (param_1,param_2,param_3);
  return;
}
