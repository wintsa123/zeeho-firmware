// 功能：通过过程链接表转发对 std::enable_shared_from_this::shared_from_this 的调用。
// 名称：shared_from_this
// 地址：0x2fd708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::shared_from_this(void)

{
  shared_from_this();
  return;
}
