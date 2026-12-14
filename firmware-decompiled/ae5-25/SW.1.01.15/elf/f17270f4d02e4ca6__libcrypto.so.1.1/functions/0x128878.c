// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA_new、EVP_PKEY_new、BN_new、BN_set_word、BN_lebin2bn，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_001289a0，根据条件分支处理。
// 名称：FUN_00128878
// 地址：0x128878
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00128878(int *param_1,int param_2,int param_3)

{
  RSA *key;
  EVP_PKEY *pkey;
  BIGNUM *a;
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *a_04;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  BIGNUM *local_40;
  BIGNUM *local_3c;

  puVar5 = (ulong *)*param_1;
  key = RSA_new();
  pkey = EVP_PKEY_new();
  if ((key == (RSA *)0x0 || pkey == (EVP_PKEY *)0x0) || (a = BN_new(), a == (BIGNUM *)0x0)) {
    a_03 = (BIGNUM *)0x0;
    local_40 = (BIGNUM *)0x0;
    local_3c = (BIGNUM *)0x0;
    a_02 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
    a_04 = (BIGNUM *)0x0;
    a_00 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
  }
  else {
    iVar1 = BN_set_word(a,*puVar5);
    if (iVar1 == 0) {
      a_03 = (BIGNUM *)0x0;
      a_04 = (BIGNUM *)0x0;
      a_00 = (BIGNUM *)0x0;
      a_02 = (BIGNUM *)0x0;
      a_01 = (BIGNUM *)0x0;
      local_40 = (BIGNUM *)0x0;
      local_3c = (BIGNUM *)0x0;
    }
    else {
      puVar5 = puVar5 + 1;
      uVar4 = param_2 + 7U >> 3;
      a_00 = (BIGNUM *)BN_lebin2bn(puVar5,uVar4,0);
      if (a_00 == (BIGNUM *)0x0) {
        a_03 = (BIGNUM *)0x0;
        a_04 = (BIGNUM *)0x0;
        a_02 = (BIGNUM *)0x0;
        a_01 = (BIGNUM *)0x0;
        local_40 = (BIGNUM *)0x0;
        local_3c = (BIGNUM *)0x0;
      }
      else {
        iVar1 = (int)puVar5 + uVar4;
        if (param_3 == 0) {
          uVar3 = param_2 + 0xfU >> 4;
          a_01 = (BIGNUM *)BN_lebin2bn(iVar1,uVar3,0);
          if (a_01 == (BIGNUM *)0x0) {
            a_03 = (BIGNUM *)0x0;
            a_04 = (BIGNUM *)0x0;
            a_02 = (BIGNUM *)0x0;
            local_40 = (BIGNUM *)0x0;
            local_3c = (BIGNUM *)0x0;
            goto LAB_001289a0;
          }
          a_02 = (BIGNUM *)BN_lebin2bn(iVar1 + uVar3,uVar3,0);
          if (a_02 == (BIGNUM *)0x0) {
            a_03 = (BIGNUM *)0x0;
            a_04 = (BIGNUM *)0x0;
            local_40 = (BIGNUM *)0x0;
            local_3c = (BIGNUM *)0x0;
            goto LAB_001289a0;
          }
          iVar1 = iVar1 + uVar3 + uVar3;
          local_40 = (BIGNUM *)BN_lebin2bn(iVar1,uVar3,0);
          if (local_40 == (BIGNUM *)0x0) {
            a_03 = (BIGNUM *)0x0;
            a_04 = (BIGNUM *)0x0;
            local_3c = (BIGNUM *)0x0;
            goto LAB_001289a0;
          }
          iVar1 = iVar1 + uVar3;
          local_3c = (BIGNUM *)BN_lebin2bn(iVar1,uVar3,0);
          if (local_3c == (BIGNUM *)0x0) {
            a_03 = (BIGNUM *)0x0;
            a_04 = (BIGNUM *)0x0;
            goto LAB_001289a0;
          }
          iVar1 = iVar1 + uVar3;
          a_03 = (BIGNUM *)BN_lebin2bn(iVar1,uVar3,0);
          if (a_03 == (BIGNUM *)0x0) {
            a_04 = (BIGNUM *)0x0;
            goto LAB_001289a0;
          }
          iVar1 = iVar1 + uVar3;
          a_04 = (BIGNUM *)BN_lebin2bn(iVar1,uVar4,0);
          if ((a_04 == (BIGNUM *)0x0) || (iVar2 = RSA_set0_factors(key,a_01,a_02), iVar2 == 0))
          goto LAB_001289a0;
          iVar2 = RSA_set0_crt_params(key,local_40,local_3c,a_03);
          if (iVar2 == 0) {
            a_02 = (BIGNUM *)0x0;
            a_01 = (BIGNUM *)0x0;
            goto LAB_001289a0;
          }
          iVar1 = iVar1 + uVar4;
        }
        else {
          a_04 = (BIGNUM *)0x0;
        }
        iVar2 = RSA_set0_key(key,a_00,a,a_04);
        if (iVar2 == 0) {
          a_03 = (BIGNUM *)0x0;
          a_02 = (BIGNUM *)0x0;
          a_01 = (BIGNUM *)0x0;
          local_40 = (BIGNUM *)0x0;
          local_3c = (BIGNUM *)0x0;
        }
        else {
          iVar2 = EVP_PKEY_set1_RSA(pkey,key);
          if (iVar2 != 0) {
            RSA_free(key);
            *param_1 = iVar1;
            return pkey;
          }
          a_03 = (BIGNUM *)0x0;
          a_04 = (BIGNUM *)0x0;
          a = (BIGNUM *)0x0;
          a_00 = (BIGNUM *)0x0;
          a_02 = (BIGNUM *)0x0;
          a_01 = (BIGNUM *)0x0;
          local_40 = (BIGNUM *)0x0;
          local_3c = (BIGNUM *)0x0;
        }
      }
    }
  }
LAB_001289a0:
  ERR_put_error(9,0x81,0x41,"crypto/pem/pvkfmt.c",0x170);
  BN_free(a);
  BN_free(a_00);
  BN_free(a_01);
  BN_free(a_02);
  BN_free(local_40);
  BN_free(local_3c);
  BN_free(a_03);
  BN_free(a_04);
  RSA_free(key);
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}
