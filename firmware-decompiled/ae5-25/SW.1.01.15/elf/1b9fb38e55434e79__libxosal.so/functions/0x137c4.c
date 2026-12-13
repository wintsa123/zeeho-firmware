// 功能：通过过程链接表转发对 SystemTime::getUs 的调用。
// 名称：getUs
// 地址：0x137c4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void SystemTime::getUs(void)

{
  getUs();
  return;
}
