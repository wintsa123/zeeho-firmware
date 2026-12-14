// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、DH_new、BN_new、BN_get_rfc3526_prime_1536、BN_bin2bn，操作全局量 DAT_0013f758、LAB_000b0fc8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b0ed8
// 地址：0xb0ed8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

DH * FUN_000b0ed8(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  DH *dh;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar1;
  int iVar2;
  uchar *puVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  BIGNUM *local_30;
  BIGNUM *local_2c;
  undefined4 uStack_28;

  pBVar4 = (BIGNUM *)0x0;
  *param_1 = 0;
  local_30 = (BIGNUM *)0x0;
  local_2c = (BIGNUM *)0x0;
  uStack_28 = param_3;
  FUN_00020f40(*param_2);
  *param_2 = 0;
  dh = DH_new();
  if (dh == (DH *)0x0) {
    return (DH *)0x0;
  }
  a = BN_new();
  a_00 = (BIGNUM *)BN_get_rfc3526_prime_1536(0);
  pBVar1 = BN_bin2bn(&DAT_0013f758,0xc0,(BIGNUM *)0x0);
  if (a == (BIGNUM *)0x0) {
    pBVar4 = (BIGNUM *)0x0;
  }
  else {
    iVar2 = BN_set_word(a,2);
    if (iVar2 == 1) {
      if (a_00 == (BIGNUM *)0x0) {
        pBVar4 = (BIGNUM *)0x0;
      }
      else {
        if (pBVar1 != (BIGNUM *)0x0) {
          iVar2 = DH_set0_pqg(dh,a_00,pBVar1,a);
          if (iVar2 != 1) goto LAB_000b0fc8;
          iVar2 = DH_generate_key(dh);
          if (iVar2 == 1) {
            DH_get0_key(dh,&local_2c,&local_30);
            iVar2 = BN_num_bits(local_2c);
            iVar6 = iVar2 + 7;
            if (iVar6 < 0) {
              iVar6 = iVar2 + 0xe;
            }
            pBVar4 = (BIGNUM *)FUN_00020e90(iVar6 >> 3);
            if (pBVar4 != (BIGNUM *)0x0) {
              iVar2 = BN_num_bits(local_30);
              iVar5 = iVar2 + 7;
              if (iVar5 < 0) {
                iVar5 = iVar2 + 0xe;
              }
              iVar2 = FUN_00020e90(iVar5 >> 3);
              pBVar1 = local_2c;
              if (iVar2 != 0) {
                puVar3 = (uchar *)FUN_00020f7a(pBVar4,iVar6 >> 3);
                BN_bn2bin(pBVar1,puVar3);
                pBVar1 = local_30;
                puVar3 = (uchar *)FUN_00020f7a(iVar2,iVar5 >> 3);
                BN_bn2bin(pBVar1,puVar3);
                *param_1 = iVar2;
                *param_2 = pBVar4;
                return dh;
              }
              pBVar1 = (BIGNUM *)0x0;
              a = (BIGNUM *)0x0;
              a_00 = (BIGNUM *)0x0;
              goto LAB_000b0fc8;
            }
          }
          a = (BIGNUM *)0x0;
          a_00 = (BIGNUM *)0x0;
          pBVar1 = (BIGNUM *)0x0;
        }
        pBVar4 = pBVar1;
        pBVar1 = pBVar4;
      }
    }
  }
LAB_000b0fc8:
  BN_free(a_00);
  BN_free(pBVar1);
  BN_free(a);
  FUN_00020f5e(pBVar4);
  FUN_00020f5e(0);
  DH_free(dh);
  return (DH *)0x0;
}
