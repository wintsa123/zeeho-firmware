// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<std::mutex>
// 地址：0x1bd2bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<std::mutex>(char *param_1)

{
  MakeShared<std::mutex>(param_1);
  return;
}
