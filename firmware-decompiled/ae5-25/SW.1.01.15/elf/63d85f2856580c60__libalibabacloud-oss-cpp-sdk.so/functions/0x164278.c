// 功能：通过过程链接表转发对 std::make_exception_ptr 的调用。
// 名称：make_exception_ptr<std::future_error>
// 地址：0x164278
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::make_exception_ptr<std::future_error>(void)

{
  make_exception_ptr<std::future_error>();
  return;
}
