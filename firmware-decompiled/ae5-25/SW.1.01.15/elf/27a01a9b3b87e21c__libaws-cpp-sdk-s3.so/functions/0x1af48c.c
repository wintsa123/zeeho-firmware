// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x1af48c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::push_back
          (vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *this,Error *param_1)

{
  push_back(this,param_1);
  return;
}
