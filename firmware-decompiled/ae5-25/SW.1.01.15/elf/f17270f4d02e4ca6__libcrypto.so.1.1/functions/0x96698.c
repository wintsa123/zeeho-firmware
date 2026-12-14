// 功能：实现 BN_div_word：处理相关业务逻辑；调用 BN_num_bits_word、BN_lshift、FUN_0008a928，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_div_word
// 地址：0x96698
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BN_div_word(BIGNUM *a,ulong w)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  int iVar5;
  uint n;
  ulong uVar6;
  bool bVar7;

  if (w == 0) {
    return 0xffffffff;
  }
  uVar3 = 0;
  if (a->top != 0) {
    iVar1 = BN_num_bits_word(w);
    n = 0x20 - iVar1;
    iVar1 = BN_lshift(a,a,n);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = a->top;
    iVar5 = iVar1 + -1;
    if (iVar5 < 0) {
      uVar3 = 0;
    }
    else {
      puVar4 = a->d;
      iVar1 = w << (n & 0xff);
      uVar2 = 0;
      do {
        uVar6 = puVar4[iVar5];
        uVar3 = FUN_0008a928(uVar2,uVar6,iVar1);
        puVar4 = a->d;
        puVar4[iVar5] = uVar3;
        bVar7 = iVar5 != 0;
        iVar5 = iVar5 + -1;
        uVar2 = uVar6 - uVar3 * iVar1;
      } while (bVar7);
      iVar1 = a->top;
      uVar3 = uVar2 >> (n & 0xff);
    }
    if (0 < iVar1) {
      if (a->d[iVar1 + 0x3fffffff] != 0) {
        return uVar3;
      }
      iVar1 = iVar1 + -1;
      a->top = iVar1;
    }
    if (iVar1 == 0) {
      a->neg = 0;
      return uVar3;
    }
  }
  return uVar3;
}
