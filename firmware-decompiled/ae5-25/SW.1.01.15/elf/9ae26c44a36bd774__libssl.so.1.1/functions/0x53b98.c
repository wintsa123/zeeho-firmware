// 功能：实现 SRP_Calc_A_param：处理相关业务逻辑；调用 RAND_priv_bytes、BN_bin2bn、OPENSSL_cleanse、SRP_Calc_A，根据条件分支处理，读写参数对象字段，返回处理结果。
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
