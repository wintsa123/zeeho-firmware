// 功能：实现 BN_sub：处理相关业务逻辑；调用 BN_ucmp、BN_usub、BN_set_word、BN_uadd，根据条件分支处理，返回处理结果。
// 名称：BN_sub
// 地址：0x8a630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_sub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = a->neg;
  if (uVar2 == b->neg) {
    iVar1 = BN_ucmp(a,b);
    if (0 < iVar1) {
      iVar3 = a->neg;
      iVar1 = BN_usub(r,a,b);
      r->neg = iVar3;
      return iVar1;
    }
    if (iVar1 == 0) {
      BN_set_word(r,0);
      iVar1 = 1;
      uVar2 = 0;
    }
    else {
      iVar3 = b->neg;
      iVar1 = BN_usub(r,b,a);
      uVar2 = (uint)(iVar3 == 0);
    }
  }
  else {
    iVar1 = BN_uadd(r,a,b);
  }
  r->neg = uVar2;
  return iVar1;
}
