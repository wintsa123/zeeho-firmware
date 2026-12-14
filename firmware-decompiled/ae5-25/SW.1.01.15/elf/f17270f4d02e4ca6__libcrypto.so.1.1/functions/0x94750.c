// 功能：实现 BN_bn2dec：处理相关业务逻辑；调用 BN_num_bits、CRYPTO_malloc、ERR_put_error、BN_dup、BN_is_zero，使用字符串 "crypto/bn/bn_print.c"，并访问全局量 LAB_000948a8，根据条件分支处理。
// 名称：BN_bn2dec
// 地址：0x94750
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * BN_bn2dec(BIGNUM *a)

{
  int iVar1;
  ulong *ptr;
  char *ptr_00;
  BIGNUM *a_00;
  int iVar2;
  ulong uVar3;
  int num;
  ulong *puVar4;
  char *pcVar5;
  uint local_2c;

  iVar1 = BN_num_bits(a);
  iVar1 = (iVar1 * 3) / 10 + (iVar1 * 3) / 1000;
  num = iVar1 + 5;
  iVar1 = (iVar1 + 2) / 9 + 1;
  ptr = CRYPTO_malloc(iVar1 * 4,"crypto/bn/bn_print.c",0x48);
  ptr_00 = CRYPTO_malloc(num,"crypto/bn/bn_print.c",0x49);
  if (ptr_00 == (char *)0x0 || ptr == (ulong *)0x0) {
    ERR_put_error(3,0x68,0x41,"crypto/bn/bn_print.c",0x4b);
  }
  else {
    a_00 = BN_dup(a);
    if (a_00 != (BIGNUM *)0x0) {
      iVar2 = BN_is_zero();
      if (iVar2 != 0) {
        *ptr_00 = '0';
        ptr_00[1] = '\0';
        CRYPTO_free(ptr);
        BN_free(a_00);
        return ptr_00;
      }
      iVar2 = BN_is_negative(a_00);
      if (iVar2 == 0) {
        pcVar5 = ptr_00;
      }
      else {
        *ptr_00 = '-';
        pcVar5 = ptr_00 + 1;
      }
      local_2c = (uint)(iVar2 != 0);
      puVar4 = ptr;
      do {
        iVar2 = BN_is_zero(a_00);
        if (iVar2 != 0) {
          iVar1 = BIO_snprintf(pcVar5,num - local_2c,"%u",puVar4[-1]);
          if (-1 < iVar1) {
            puVar4 = puVar4 + -1;
            pcVar5 = pcVar5 + iVar1;
            if (ptr != puVar4) goto LAB_000948a8;
            goto LAB_000948ee;
          }
          CRYPTO_free(ptr);
          BN_free(a_00);
          goto LAB_00094820;
        }
        if (iVar1 <= (int)puVar4 - (int)ptr >> 2) break;
        uVar3 = BN_div_word(a_00,1000000000);
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (uVar3 != 0xffffffff);
LAB_000948c0:
      CRYPTO_free(ptr);
      BN_free(a_00);
      goto LAB_00094820;
    }
  }
  CRYPTO_free(ptr);
  BN_free((BIGNUM *)0x0);
LAB_00094820:
  CRYPTO_free(ptr_00);
  return (char *)0x0;
LAB_000948a8:
  puVar4 = puVar4 + -1;
  iVar1 = BIO_snprintf(pcVar5,num - ((int)pcVar5 - (int)ptr_00),"%09u",*puVar4);
  pcVar5 = pcVar5 + iVar1;
  if (iVar1 < 0) goto LAB_000948c0;
  if (ptr == puVar4) {
LAB_000948ee:
    CRYPTO_free(ptr);
    BN_free(a_00);
    return ptr_00;
  }
  goto LAB_000948a8;
}
