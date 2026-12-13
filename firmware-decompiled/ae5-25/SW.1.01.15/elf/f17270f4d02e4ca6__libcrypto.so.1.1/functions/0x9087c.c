// 功能：功能未能确认；可见对 BN_is_zero、BN_num_bits_word 的调用。
// 名称：BN_num_bits
// 地址：0x9087c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_num_bits(BIGNUM *a)

{
  int iVar1;
  int iVar2;

  iVar2 = a->top;
  iVar1 = BN_is_zero();
  if (iVar1 == 0) {
    iVar2 = iVar2 + -1;
    iVar1 = BN_num_bits_word(a->d[iVar2]);
    return iVar1 + iVar2 * 0x20;
  }
  return 0;
}
