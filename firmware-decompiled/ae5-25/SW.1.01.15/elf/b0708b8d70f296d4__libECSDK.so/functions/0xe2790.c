// 功能：通过过程链接表转发对 ping 的调用。
// 名称：ping
// 地址：0xe2790
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ping(void)

{
  ping();
  return;
}
