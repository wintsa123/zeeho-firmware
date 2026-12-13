// 功能：通过过程链接表转发对 freeifaddrs 的调用。
// 名称：freeifaddrs
// 地址：0xdd61c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void freeifaddrs(void)

{
  freeifaddrs();
  return;
}
