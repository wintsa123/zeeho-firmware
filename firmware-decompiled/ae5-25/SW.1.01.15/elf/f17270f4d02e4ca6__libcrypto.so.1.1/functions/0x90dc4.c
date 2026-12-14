// 功能：实现 BN_bin2bn：处理相关业务逻辑；调用 BN_new、FUN_00090cb4、BN_free、FUN_00090da4，操作全局量 LAB_00090e4e、LAB_00090de4，根据条件分支处理，包含循环遍历。
// 名称：BN_bin2bn
// 地址：0x90dc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  int iVar1;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  uint uVar5;
  int iVar6;
  BIGNUM *a;

  a = (BIGNUM *)0x0;
  if (ret == (BIGNUM *)0x0) {
    ret = BN_new();
    a = ret;
    if (ret == (BIGNUM *)0x0) goto LAB_00090e4e;
  }
  if (len < 1) {
LAB_00090de4:
    if (len != 0) {
      uVar5 = len - 1U & 3;
      iVar6 = (len - 1U >> 2) + 1;
      iVar1 = FUN_00090cb4(ret,iVar6);
      if (iVar1 == 0) {
        BN_free(a);
        return (BIGNUM *)0x0;
      }
      uVar2 = 0;
      ret->top = iVar6;
      ret->neg = 0;
      pbVar4 = s;
      do {
        while( true ) {
          pbVar3 = pbVar4 + 1;
          uVar2 = (uint)*pbVar4 | uVar2 << 8;
          pbVar4 = pbVar3;
          if (uVar5 != 0) break;
          iVar6 = iVar6 + -1;
          ret->d[iVar6] = uVar2;
          uVar5 = 3;
          uVar2 = 0;
          if (s + len == pbVar3) goto LAB_00090e34;
        }
        uVar5 = uVar5 - 1;
      } while (s + len != pbVar3);
LAB_00090e34:
      FUN_00090da4(ret);
      return ret;
    }
  }
  else {
    do {
      if (*s != 0) goto LAB_00090de4;
      len = len + -1;
      s = s + 1;
    } while (len != 0);
  }
  ret->top = 0;
LAB_00090e4e:
  return ret;
}
