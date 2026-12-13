// 功能：通过过程链接表转发对 EC_PRIVATEKEY_new 的调用。
// 名称：EC_PRIVATEKEY_new
// 地址：0xdef58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_PRIVATEKEY_new(void)

{
  EC_PRIVATEKEY_new();
  return;
}
