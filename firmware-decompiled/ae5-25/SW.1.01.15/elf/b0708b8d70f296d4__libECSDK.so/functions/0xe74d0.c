// 功能：通过过程链接表转发对 mDNS_Init 的调用。
// 名称：mDNS_Init
// 地址：0xe74d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_Init(void)

{
  mDNS_Init();
  return;
}
