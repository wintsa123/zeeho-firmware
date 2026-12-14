// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、BN_num_bits、BN_is_bit_set、CRYPTO_free，使用字符串 "ec_mult.c"，并访问全局量 LAB_001ff300，根据条件分支处理。
// 名称：FUN_001ff1f4
// 地址：0x1ff1f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001ff1f4(BIGNUM *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined1 *ptr;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint n;
  uint uVar10;
  char *pcVar11;
  uint uVar12;

  if (param_1->top == 0) {
    puVar4 = CRYPTO_malloc(1,"ec_mult.c",199);
    iVar9 = 0xc9;
    ptr = (undefined1 *)0x0;
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
      *param_3 = 1;
      return puVar4;
    }
  }
  else {
    if (6 < param_2 - 1) {
      ptr = (undefined1 *)0x0;
      ERR_put_error(0x10,0x8f,0x44,"ec_mult.c",0xd3);
      goto LAB_001ff300;
    }
    if (param_1->neg == 0) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = -1;
    }
    if (param_1->d == (ulong *)0x0) {
      ERR_put_error(0x10,0x8f,0x44,"ec_mult.c",0xdf);
      ptr = (undefined1 *)0x0;
      goto LAB_001ff300;
    }
    uVar1 = BN_num_bits(param_1);
    ptr = CRYPTO_malloc(uVar1 + 1,"ec_mult.c",0xe4);
    if (ptr != (undefined1 *)0x0) {
      uVar10 = 1 << (param_2 & 0xff);
      pcVar11 = ptr + -1;
      uVar12 = uVar10 * 2;
      uVar8 = *param_1->d & uVar12 - 1;
      n = param_2;
      do {
        n = n + 1;
        if (uVar8 == 0) {
          if (uVar1 <= n) {
            if (~param_2 + n <= uVar1 + 1) {
              *param_3 = ~param_2 + n;
              return ptr;
            }
            iVar9 = 0x129;
            goto LAB_001ff326;
          }
          cVar5 = '\0';
          iVar9 = 0;
        }
        else {
          if ((uVar8 & 1) != 0) {
            if ((uVar8 & uVar10) == 0) {
              uVar6 = uVar8;
LAB_001ff314:
              if ((int)-uVar10 < (int)uVar6) goto LAB_001ff2ba;
            }
            else {
              if (n < uVar1) {
                uVar6 = uVar8 + uVar10 * -2;
                goto LAB_001ff314;
              }
              uVar6 = (int)(uVar12 - 1) >> 1 & uVar8;
LAB_001ff2ba:
              if (((int)uVar6 < (int)uVar10) && ((int)(uVar6 << 0x1f) < 0)) {
                uVar3 = uVar8 - uVar6;
                if (uVar10 == uVar3 || (uVar8 == uVar6 || uVar12 == uVar3)) {
                  iVar9 = (int)uVar3 >> 1;
                  cVar5 = (char)uVar6 * cVar7;
                  goto LAB_001ff27c;
                }
                iVar9 = 0x118;
                goto LAB_001ff326;
              }
            }
            iVar9 = 0x10c;
            goto LAB_001ff326;
          }
          iVar9 = (int)uVar8 >> 1;
          cVar5 = '\0';
        }
LAB_001ff27c:
        pcVar11 = pcVar11 + 1;
        *pcVar11 = cVar5;
        iVar2 = BN_is_bit_set(param_1,n);
        uVar8 = iVar9 + (iVar2 << (param_2 & 0xff));
      } while ((int)uVar8 <= (int)uVar12);
      iVar9 = 0x123;
LAB_001ff326:
      ERR_put_error(0x10,0x8f,0x44,"ec_mult.c",iVar9);
      goto LAB_001ff300;
    }
    iVar9 = 0xe9;
  }
  ERR_put_error(0x10,0x8f,0x41,"ec_mult.c",iVar9);
LAB_001ff300:
  CRYPTO_free(ptr);
  return (undefined1 *)0x0;
}
