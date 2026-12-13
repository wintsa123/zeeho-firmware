// 功能：功能未能确认；可见对 crypto_drop_spawn、kfree 的调用。
// 名称：shash_free_instance
// 地址：0xc05093b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_free_instance(int param_1)

{
  crypto_drop_spawn(param_1 + 0x140);
  kfree(param_1 + -0x80);
  return;
}
