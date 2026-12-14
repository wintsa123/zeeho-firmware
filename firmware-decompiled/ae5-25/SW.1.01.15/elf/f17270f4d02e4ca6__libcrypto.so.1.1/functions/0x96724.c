// 功能：实现 BN_sub_word：处理相关业务逻辑；调用 BN_is_zero、BN_set_word、BN_set_negative、BN_add_word，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_sub_word
// 地址：0x96724
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_sub_word(BIGNUM *a,ulong w)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  uint uVar5;

  if (w != 0) {
    iVar1 = BN_is_zero();
    if (iVar1 != 0) {
      iVar1 = BN_set_word(a,w);
      if (iVar1 == 0) {
        return 0;
      }
      BN_set_negative(a,1);
      return iVar1;
    }
    if (a->neg != 0) {
      a->neg = 0;
      iVar1 = BN_add_word(a,w);
      a->neg = 1;
      return iVar1;
    }
    puVar3 = a->d;
    uVar4 = *puVar3;
    iVar1 = 0;
    if (a->top == 1) {
      if (uVar4 < w) {
        *puVar3 = w - uVar4;
        a->neg = 1;
        return 1;
      }
    }
    else {
      iVar2 = 0;
      uVar5 = uVar4;
      if (uVar4 < w) {
        do {
          *puVar3 = uVar5 - w;
          puVar3 = puVar3 + 1;
          uVar4 = *puVar3;
          iVar1 = iVar2 + 1;
          w = 1;
          uVar5 = 0;
          iVar2 = iVar1;
        } while (uVar4 == 0);
      }
    }
    *puVar3 = uVar4 - w;
    if ((uVar4 - w == 0) && (a->top + -1 == iVar1)) {
      a->top = iVar1;
      return 1;
    }
  }
  return 1;
}
