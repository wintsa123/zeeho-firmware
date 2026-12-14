// 功能：实现 BN_sub_word：处理相关业务逻辑；调用 BN_set_word、BN_set_negative、BN_add_word，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_sub_word
// 地址：0x1c4368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_sub_word(BIGNUM *a,ulong w)

{
  ulong uVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;

  if (w != 0) {
    if (a->top == 0) {
      iVar5 = BN_set_word(a,w);
      if (iVar5 == 0) {
        return 0;
      }
      BN_set_negative(a,1);
      return iVar5;
    }
    if (a->neg != 0) {
      a->neg = 0;
      iVar5 = BN_add_word(a,w);
      a->neg = 1;
      return iVar5;
    }
    puVar3 = a->d;
    uVar1 = *puVar3;
    iVar5 = 0;
    if (a->top == 1) {
      if (uVar1 < w) {
        *puVar3 = w - uVar1;
        a->neg = 1;
        return 1;
      }
    }
    else {
      uVar2 = uVar1;
      iVar4 = 0;
      if (uVar1 < w) {
        do {
          iVar5 = iVar4 + 1;
          *puVar3 = uVar2 - w;
          w = 1;
          puVar3 = puVar3 + 1;
          uVar1 = *puVar3;
          uVar2 = 0;
          iVar4 = iVar5;
        } while (uVar1 == 0);
      }
    }
    *puVar3 = uVar1 - w;
    if ((uVar1 - w == 0) && (a->top + -1 == iVar5)) {
      a->top = iVar5;
    }
  }
  return 1;
}
