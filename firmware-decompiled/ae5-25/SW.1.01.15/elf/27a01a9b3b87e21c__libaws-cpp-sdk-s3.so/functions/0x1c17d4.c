// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x1c17d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::swap
          (function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *this,function *param_1)

{
  swap(this,param_1);
  return;
}
