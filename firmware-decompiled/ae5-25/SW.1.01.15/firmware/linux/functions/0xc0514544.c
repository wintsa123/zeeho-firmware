// 功能：功能未能确认。
// 名称：cryptodev_get_cipher_keylen
// 地址：0xc0514544
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cryptodev_get_cipher_keylen(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 8);
  if (0x40 < uVar2) {
    return 0xffffffea;
  }
  if ((param_3 != 0) && (uVar1 = *(uint *)(param_2 + 0x10), uVar1 != 0)) {
    if (0x200 < uVar1) {
      return 0xffffffea;
    }
    uVar2 = uVar2 + uVar1 + 8;
  }
  *param_1 = uVar2;
  return 0;
}
