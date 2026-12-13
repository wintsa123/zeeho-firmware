// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x1c4654
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::push_back
          (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *this,Grant *param_1)

{
  push_back(this,param_1);
  return;
}
