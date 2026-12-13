// 功能：功能未能确认；可见对 crypto_shash_update 的调用。
// 名称：hmac_update
// 地址：0xc0509c30
// 组件：Linux
// 反编译器：Ghidra 12.2

void hmac_update(int param_1)

{
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 4) & 0x200;
  crypto_shash_update(param_1 + 0x40);
  return;
}
