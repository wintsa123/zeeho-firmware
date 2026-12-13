// 功能：功能未能确认；可见对 BN_copy、BN_CTX_new 的调用。
// 名称：FUN_000f62a4
// 地址：0xf62a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000f62a4(int *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
                 BN_CTX *param_6)

{
  int iVar1;
  BIGNUM *pBVar2;
  BN_CTX *c;
  bool bVar3;

  if (*(int *)(*param_1 + 0x98) == 0) {
    if (((param_3 != (BIGNUM *)0x0) &&
        (pBVar2 = BN_copy(param_3,*(BIGNUM **)(param_2 + 8)), pBVar2 == (BIGNUM *)0x0)) ||
       ((param_4 != (BIGNUM *)0x0 &&
        (pBVar2 = BN_copy(param_4,*(BIGNUM **)(param_2 + 0xc)), pBVar2 == (BIGNUM *)0x0)))) {
      bVar3 = false;
      c = (BN_CTX *)0x0;
      goto LAB_000f630c;
    }
    if (param_5 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(param_5,*(BIGNUM **)(param_2 + 0x10));
      c = (BN_CTX *)0x0;
      bVar3 = pBVar2 != (BIGNUM *)0x0;
      goto LAB_000f630c;
    }
    c = (BN_CTX *)0x0;
  }
  else {
    c = (BN_CTX *)0x0;
    pBVar2 = param_4;
    if ((param_6 == (BN_CTX *)0x0) && (c = BN_CTX_new(), param_6 = c, c == (BN_CTX *)0x0)) {
      return false;
    }
    if (param_3 != (BIGNUM *)0x0) {
      iVar1 = (**(code **)(*param_1 + 0x98))
                        (param_1,param_3,*(undefined4 *)(param_2 + 8),param_6,pBVar2);
      bVar3 = false;
      if (iVar1 == 0) goto LAB_000f630c;
    }
    if (param_4 != (BIGNUM *)0x0) {
      iVar1 = (**(code **)(*param_1 + 0x98))(param_1,param_4,*(undefined4 *)(param_2 + 0xc),param_6)
      ;
      bVar3 = false;
      if (iVar1 == 0) goto LAB_000f630c;
    }
    if (param_5 != (BIGNUM *)0x0) {
      iVar1 = (**(code **)(*param_1 + 0x98))
                        (param_1,param_5,*(undefined4 *)(param_2 + 0x10),param_6);
      bVar3 = false;
      if (iVar1 != 0) {
        bVar3 = true;
      }
      goto LAB_000f630c;
    }
  }
  bVar3 = true;
LAB_000f630c:
  BN_CTX_free(c);
  return bVar3;
}
