// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DH_get_1024_160、EVP_PKEY_security_bits、DH_get_2048_224、DH_new、BN_new，操作全局量 LAB_000218a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051c04
// 地址：0x51c04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

DH * FUN_00051c04(int param_1)

{
  DH *pDVar1;
  BIGNUM *a;
  int iVar2;
  BIGNUM *a_00;
  int iVar3;
  DH *pDVar4;

  if (*(int *)(*(int *)(param_1 + 0x404) + 0xc) == 2) {
LAB_000218a8:
    pDVar1 = (DH *)DH_get_1024_160();
    return pDVar1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
  if ((*(uint *)(iVar3 + 0x14) & 0x14) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 0x264);
    if (iVar3 == 0) {
      return (DH *)0x0;
    }
    iVar3 = EVP_PKEY_security_bits(*(undefined4 *)(iVar3 + 4));
    if (iVar3 < 0x80) {
      if (0x6f < iVar3) {
        pDVar1 = (DH *)DH_get_2048_224();
        return pDVar1;
      }
      goto LAB_000218a8;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x38) != 0x100) goto LAB_000218a8;
    iVar3 = 0x80;
  }
  pDVar1 = DH_new();
  if (pDVar1 == (DH *)0x0) {
    return (DH *)0x0;
  }
  a = BN_new();
  if ((a == (BIGNUM *)0x0) || (iVar2 = BN_set_word(a,2), iVar2 == 0)) {
    pDVar4 = (DH *)0x0;
    DH_free(pDVar1);
    BN_free(a);
  }
  else {
    if (iVar3 < 0xc0) {
      a_00 = (BIGNUM *)BN_get_rfc3526_prime_3072(0);
    }
    else {
      a_00 = (BIGNUM *)BN_get_rfc3526_prime_8192();
    }
    if ((a_00 == (BIGNUM *)0x0) ||
       (iVar3 = DH_set0_pqg(pDVar1,a_00,0,a), pDVar4 = pDVar1, iVar3 == 0)) {
      pDVar4 = (DH *)0x0;
      DH_free(pDVar1);
      BN_free(a_00);
      BN_free(a);
    }
  }
  return pDVar4;
}
