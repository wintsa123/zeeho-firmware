// 功能：实现 BN_hex2bn：处理相关业务逻辑；调用 FUN_000a5114、BN_new、BN_set_word、FUN_00090b70、OPENSSL_hexchar2int，操作全局量 LAB_00094a0a，根据条件分支处理，包含循环遍历。
// 名称：BN_hex2bn
// 地址：0x94920
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_hex2bn(BIGNUM **a,char *str)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  BIGNUM *a_00;
  char *pcVar12;
  char *pcVar11;

  if ((str != (char *)0x0) && (cVar1 = *str, cVar1 != '\0')) {
    iVar9 = 0;
    if (cVar1 == '-') {
      str = str + 1;
    }
    pcVar6 = str + -1;
    uVar4 = (uint)(cVar1 == '-');
    do {
      pcVar6 = pcVar6 + 1;
      iVar2 = FUN_000a5114(*pcVar6,0x10);
      if (iVar2 == 0) {
        if (iVar9 == 0) {
          a_00 = (BIGNUM *)0x0;
        }
        else {
          iVar2 = uVar4 + iVar9;
          if (a == (BIGNUM **)0x0) {
            return iVar2;
          }
          a_00 = *a;
          if (a_00 == (BIGNUM *)0x0) {
            a_00 = BN_new();
            if (a_00 == (BIGNUM *)0x0) {
              return 0;
            }
          }
          else {
            BN_set_word(a_00,0);
          }
          if ((iVar9 * 4 < 0x7fffffe1) &&
             ((iVar7 = iVar9 * 4 + 0x1f >> 5, iVar7 <= a_00->dmax ||
              (iVar7 = FUN_00090b70(a_00,iVar7), iVar7 != 0)))) {
            pcVar6 = str + iVar9;
            iVar8 = 0;
            iVar7 = iVar9;
            do {
              uVar10 = 0;
              if (iVar7 < 9) {
                iVar5 = 0;
              }
              else {
                iVar5 = iVar7 + -8;
              }
              pcVar12 = str + iVar5;
              do {
                pcVar11 = pcVar12 + 1;
                uVar3 = OPENSSL_hexchar2int(*pcVar12);
                uVar10 = uVar3 & ~((int)uVar3 >> 0x1f) | uVar10 << 4;
                pcVar12 = pcVar11;
              } while (pcVar6 != pcVar11);
              iVar7 = iVar7 + -8;
              pcVar6 = pcVar6 + -8;
              *(uint *)((int)a_00->d + iVar8) = uVar10;
              iVar8 = iVar8 + 4;
            } while (0 < iVar7);
            a_00->top = (iVar9 - 1U >> 3) + 1;
            FUN_00090da4(a_00);
            iVar9 = a_00->top;
            *a = a_00;
            if (iVar9 == 0) {
              return iVar2;
            }
            a_00->neg = uVar4;
            return iVar2;
          }
        }
        goto LAB_00094a0a;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x20000000);
    a_00 = (BIGNUM *)0x0;
LAB_00094a0a:
    if (*a == (BIGNUM *)0x0) {
      BN_free(a_00);
      return 0;
    }
  }
  return 0;
}
