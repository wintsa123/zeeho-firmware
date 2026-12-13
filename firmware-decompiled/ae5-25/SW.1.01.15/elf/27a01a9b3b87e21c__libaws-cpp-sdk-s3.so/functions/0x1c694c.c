// 功能：通过过程链接表转发对 std::vector::_S_max_size 的调用。
// 名称：_S_max_size
// 地址：0x1c694c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
     ::_S_max_size(allocator *param_1)

{
  _S_max_size(param_1);
  return;
}
