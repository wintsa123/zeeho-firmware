// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::Event>
// 地址：0x1c16a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::
emplace_back<Aws::S3::Model::Event>
          (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this,Event *param_1)

{
  emplace_back<Aws::S3::Model::Event>(this,param_1);
  return;
}
