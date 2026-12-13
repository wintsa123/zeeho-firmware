// 功能：功能未能确认；可见对 RAND_priv_bytes、BN_bin2bn 的调用。
// 名称：SRP_Calc_A_param
// 地址：0x53b98
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SRP_Calc_A_param(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  BIGNUM *pBVar3;
  uchar auStack_40 [52];

  iVar1 = RAND_priv_bytes(auStack_40,0x30);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    pBVar3 = BN_bin2bn(auStack_40,0x30,*(BIGNUM **)(param_1 + 0x61c));
    *(BIGNUM **)(param_1 + 0x61c) = pBVar3;
    OPENSSL_cleanse(auStack_40,0x30);
    iVar1 = SRP_Calc_A(*(undefined4 *)(param_1 + 0x61c),*(undefined4 *)(param_1 + 0x608),
                       *(undefined4 *)(param_1 + 0x60c));
    *(int *)(param_1 + 0x618) = iVar1;
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
