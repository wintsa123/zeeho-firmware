// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x1ba268
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
     ::_S_relocate(ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
                  ServerSideEncryptionRule *param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
