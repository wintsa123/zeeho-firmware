// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_dup、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_002079e0
// 地址：0x2079e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002079e0(int param_1,int param_2)

{
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;

  pBVar1 = BN_dup(*(BIGNUM **)(*(int *)(param_2 + 0x14) + 0xc));
  if (pBVar1 != (BIGNUM *)0x0) {
    iVar3 = *(int *)(param_1 + 0x14);
    if (*(BIGNUM **)(iVar3 + 0xc) != (BIGNUM *)0x0) {
      BN_free(*(BIGNUM **)(iVar3 + 0xc));
      iVar3 = *(int *)(param_1 + 0x14);
    }
    iVar2 = *(int *)(param_2 + 0x14);
    *(BIGNUM **)(iVar3 + 0xc) = pBVar1;
    pBVar1 = BN_dup(*(BIGNUM **)(iVar2 + 0x10));
    if (pBVar1 != (BIGNUM *)0x0) {
      iVar3 = *(int *)(param_1 + 0x14);
      if (*(BIGNUM **)(iVar3 + 0x10) != (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(iVar3 + 0x10));
        iVar3 = *(int *)(param_1 + 0x14);
      }
      iVar2 = *(int *)(param_2 + 0x14);
      *(BIGNUM **)(iVar3 + 0x10) = pBVar1;
      pBVar1 = BN_dup(*(BIGNUM **)(iVar2 + 0x14));
      if (pBVar1 != (BIGNUM *)0x0) {
        iVar3 = *(int *)(param_1 + 0x14);
        if (*(BIGNUM **)(iVar3 + 0x14) != (BIGNUM *)0x0) {
          BN_free(*(BIGNUM **)(iVar3 + 0x14));
          iVar3 = *(int *)(param_1 + 0x14);
        }
        *(BIGNUM **)(iVar3 + 0x14) = pBVar1;
        return 1;
      }
    }
  }
  return 0;
}
