// 功能：功能未能确认；可见对 crypto_aes_expand_key 的调用。
// 名称：crypto_aes_set_key
// 地址：0xc050df24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_aes_set_key(uint *param_1)

{
  int iVar1;

  iVar1 = crypto_aes_expand_key(param_1 + 0x10);
  if (iVar1 == 0) {
    return 0;
  }
  *param_1 = *param_1 | 0x200000;
  return 0xffffffea;
}
