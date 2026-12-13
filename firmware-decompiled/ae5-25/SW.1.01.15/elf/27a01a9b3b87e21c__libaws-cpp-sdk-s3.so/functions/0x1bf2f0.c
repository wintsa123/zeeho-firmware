// 功能：通过过程链接表转发对 std::packaged_task::get_future 的调用。
// 名称：get_future
// 地址：0x1bf2f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
     get_future(void)

{
  get_future();
  return;
}
