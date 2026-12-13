// 功能：通过过程链接表转发对 getifaddrs 的调用。
// 名称：getifaddrs
// 地址：0x17d50
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void getifaddrs(void)

{
  getifaddrs();
  return;
}
