// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::MultipartUpload>
// 地址：0x1b79a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
emplace_back<Aws::S3::Model::MultipartUpload>
          (vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           *this,MultipartUpload *param_1)

{
  emplace_back<Aws::S3::Model::MultipartUpload>(this,param_1);
  return;
}
