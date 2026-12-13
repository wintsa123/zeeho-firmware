// 功能：功能未能确认；可见对 BN_clear_free、BN_dup 的调用。
// 名称：EC_KEY_set_private_key
// 地址：0xc8dac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_set_private_key(EC_KEY *key,BIGNUM *prv)

{
  BIGNUM *pBVar1;
  int iVar2;
  code *pcVar3;

  if ((((*(int **)(key + 0xc) == (int *)0x0) || (iVar2 = **(int **)(key + 0xc), iVar2 == 0)) ||
      ((pcVar3 = *(code **)(iVar2 + 0xa8), pcVar3 != (code *)0x0 &&
       (iVar2 = (*pcVar3)(), iVar2 == 0)))) ||
     ((*(code **)(*(int *)key + 0x18) != (code *)0x0 &&
      (iVar2 = (**(code **)(*(int *)key + 0x18))(key,prv), iVar2 == 0)))) {
    return 0;
  }
  BN_clear_free(*(BIGNUM **)(key + 0x14));
  pBVar1 = BN_dup(prv);
  *(BIGNUM **)(key + 0x14) = pBVar1;
  return (uint)(pBVar1 != (BIGNUM *)0x0);
}
