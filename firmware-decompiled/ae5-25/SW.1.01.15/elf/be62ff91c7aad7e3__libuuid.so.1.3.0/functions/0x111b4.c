// 功能：通过过程链接表转发对 getrandom 的调用。
// 名称：getrandom
// 地址：0x111b4
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void getrandom(void)

{
  getrandom();
  return;
}
