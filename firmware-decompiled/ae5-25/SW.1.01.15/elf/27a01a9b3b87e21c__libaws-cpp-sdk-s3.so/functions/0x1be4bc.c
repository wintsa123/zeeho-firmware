// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x1be4bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::vector
          (vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           *this,vector *param_1)

{
  vector(this,param_1);
  return;
}
