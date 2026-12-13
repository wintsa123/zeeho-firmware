// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
// 地址：0x1b9e78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::
construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
          (new_allocator<Aws::S3::Model::MultipartUpload> *this,MultipartUpload *param_1,
          MultipartUpload *param_2)

{
  construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>(this,param_1,param_2);
  return;
}
