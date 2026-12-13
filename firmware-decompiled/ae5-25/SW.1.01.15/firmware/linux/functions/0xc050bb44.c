// 功能：功能未能确认；可见对 crypto_drop_spawn、kfree 的调用。
// 名称：crypto_cbc_free
// 地址：0xc050bb44
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_free(int param_1)

{
  crypto_drop_spawn(param_1 + 0x140);
  kfree(param_1);
  return;
}
