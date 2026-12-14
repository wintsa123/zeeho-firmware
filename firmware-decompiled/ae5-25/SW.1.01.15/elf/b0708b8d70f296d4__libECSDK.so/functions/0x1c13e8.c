// 功能：实现 BN_bin2bn：处理相关业务逻辑；调用 BN_new、bn_expand2、BN_free，操作全局量 LAB_001c1442，根据条件分支处理，包含循环遍历。
// 名称：BN_bin2bn
// 地址：0x1c13e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;
  uint uVar2;
  ulong *puVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  BIGNUM *a;

  a = (BIGNUM *)0x0;
  if ((ret == (BIGNUM *)0x0) && (ret = BN_new(), a = ret, ret == (BIGNUM *)0x0)) {
    return (BIGNUM *)0x0;
  }
  if (len == 0) {
    ret->top = 0;
  }
  else {
    iVar7 = (len - 1U >> 2) + 1;
    if ((ret->dmax < iVar7) && (pBVar1 = bn_expand2(ret,iVar7), pBVar1 == (BIGNUM *)0x0)) {
      if (a == (BIGNUM *)0x0) {
        return (BIGNUM *)0x0;
      }
      BN_free(a);
      return (BIGNUM *)0x0;
    }
    uVar4 = len - 1U & 3;
    uVar2 = 0;
    ret->top = iVar7;
    ret->neg = 0;
    pbVar6 = s;
    do {
      while( true ) {
        pbVar5 = pbVar6 + 1;
        uVar2 = (uint)*pbVar6 | uVar2 << 8;
        pbVar6 = pbVar5;
        if (uVar4 != 0) break;
        iVar7 = iVar7 + -1;
        ret->d[iVar7] = uVar2;
        uVar4 = 3;
        uVar2 = 0;
        if (pbVar5 == s + len) goto LAB_001c1442;
      }
      uVar4 = uVar4 - 1;
    } while (pbVar5 != s + len);
LAB_001c1442:
    iVar7 = ret->top;
    if (0 < iVar7) {
      puVar3 = ret->d + iVar7 + 0x3fffffff;
      do {
        if (*puVar3 != 0) break;
        iVar7 = iVar7 + -1;
        puVar3 = puVar3 + -1;
      } while (iVar7 != 0);
      ret->top = iVar7;
    }
    if (iVar7 == 0) {
      ret->neg = 0;
      return ret;
    }
  }
  return ret;
}
