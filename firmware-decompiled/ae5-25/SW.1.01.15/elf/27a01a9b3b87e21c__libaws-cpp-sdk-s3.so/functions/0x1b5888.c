// 功能：通过过程链接表转发对 std::make_error_code 的调用。
// 名称：make_error_code
// 地址：0x1b5888
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::make_error_code(void)

{
  make_error_code();
  return;
}
