// 功能：功能未能确认；可见对 BN_set_word、BN_set_bit 的调用。
// 名称：BN_GF2m_arr2poly
// 地址：0x8fd08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_GF2m_arr2poly(int *param_1,BIGNUM *param_2)

{
  int iVar1;

  BN_set_word(param_2,0);
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == -1) {
      return 1;
    }
    iVar1 = BN_set_bit(param_2,iVar1);
    if (iVar1 == 0) break;
    param_1 = param_1 + 1;
    iVar1 = *param_1;
  }
  return 0;
}
