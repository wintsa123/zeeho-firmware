// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x1b6cec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::swap
          (function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *this,
          function *param_1)

{
  swap(this,param_1);
  return;
}
