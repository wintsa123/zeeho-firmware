// 功能：通过过程链接表转发对 std::future::future 的调用。
// 名称：future
// 地址：0x1b6e00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::future
          (future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this,
          shared_ptr *param_1)

{
  future(this,param_1);
  return;
}
