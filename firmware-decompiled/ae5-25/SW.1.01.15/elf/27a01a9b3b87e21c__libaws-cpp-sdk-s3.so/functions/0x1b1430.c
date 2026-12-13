// 功能：通过过程链接表转发对 std::__basic_future::__basic_future 的调用。
// 名称：__basic_future
// 地址：0x1b1430
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__basic_future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::
__basic_future(__basic_future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
               *this,shared_ptr *param_1)

{
  __basic_future(this,param_1);
  return;
}
