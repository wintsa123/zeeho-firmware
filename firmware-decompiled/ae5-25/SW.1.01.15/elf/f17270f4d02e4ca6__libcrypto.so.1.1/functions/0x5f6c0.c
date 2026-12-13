// 功能：通过过程链接表转发对 getentropy 的调用。
// 名称：getentropy
// 地址：0x5f6c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void getentropy(void)

{
  getentropy();
  return;
}
