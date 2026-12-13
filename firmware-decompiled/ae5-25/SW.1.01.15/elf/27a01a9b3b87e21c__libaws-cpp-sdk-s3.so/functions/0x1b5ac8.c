// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::CompletedPart>
// 地址：0x1b5ac8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
emplace_back<Aws::S3::Model::CompletedPart>
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          ,CompletedPart *param_1)

{
  emplace_back<Aws::S3::Model::CompletedPart>(this,param_1);
  return;
}
