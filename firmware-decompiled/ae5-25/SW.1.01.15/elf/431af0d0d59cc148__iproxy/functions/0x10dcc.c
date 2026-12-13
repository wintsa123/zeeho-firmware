// 功能：通过过程链接表转发对 getifaddrs 的调用。
// 名称：getifaddrs
// 地址：0x10dcc
// 组件：iproxy
// 反编译器：Ghidra 12.2

void getifaddrs(void)

{
  getifaddrs();
  return;
}
