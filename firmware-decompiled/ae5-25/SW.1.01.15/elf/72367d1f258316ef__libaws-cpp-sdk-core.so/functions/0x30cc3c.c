// 功能：通过过程链接表转发对 Aws::Http::operator<< 的调用。
// 名称：operator<<
// 地址：0x30cc3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Http::operator<<(void)

{
  operator<<();
  return;
}
