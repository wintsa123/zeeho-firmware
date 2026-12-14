// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、CRYPTO_malloc、ERR_put_error、BIO_indent、BIO_printf，使用字符串 "rsa_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00205d0c
// 地址：0x205d0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_00205d0c(BIO *param_1,int param_2,int param_3)

{
  int iVar1;
  uchar *buf;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_2 + 0x14);
  uVar3 = 0;
  if (*(BIGNUM **)(iVar4 + 0x10) != (BIGNUM *)0x0) {
    iVar1 = BN_num_bits(*(BIGNUM **)(iVar4 + 0x10));
    iVar2 = iVar1 + 0xe;
    if (-1 < iVar1 + 7) {
      iVar2 = iVar1 + 7;
    }
    uVar3 = iVar2 >> 3;
  }
  if (*(BIGNUM **)(iVar4 + 0x14) != (BIGNUM *)0x0) {
    iVar1 = BN_num_bits(*(BIGNUM **)(iVar4 + 0x14));
    iVar2 = iVar1 + 7;
    if (iVar1 + 7 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar3 < (uint)(iVar2 >> 3)) {
      uVar3 = iVar2 >> 3;
    }
  }
  buf = CRYPTO_malloc(uVar3 + 10,"rsa_ameth.c",0xce);
  if (buf == (uchar *)0x0) {
    ERR_put_error(4,0x92,0x41,"rsa_ameth.c",0xd0);
    return false;
  }
  iVar2 = 0;
  if (*(BIGNUM **)(iVar4 + 0x10) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(iVar4 + 0x10));
  }
  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (((iVar1 == 0) || (iVar2 = BIO_printf(param_1,"Public-Key: (%d bit)\n",iVar2), iVar2 < 1)) ||
     (iVar2 = ASN1_bn_print(param_1,"Modulus:",*(BIGNUM **)(iVar4 + 0x10),buf,param_3), iVar2 == 0))
  {
    bVar5 = false;
  }
  else {
    iVar4 = ASN1_bn_print(param_1,"Exponent:",*(BIGNUM **)(iVar4 + 0x14),buf,param_3);
    bVar5 = iVar4 != 0;
  }
  CRYPTO_free(buf);
  return bVar5;
}
