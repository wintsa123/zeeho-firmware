// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000ff5d0、FUN_000feebc，操作全局量 LAB_000fd934，根据条件分支处理，包含循环遍历。
// 名称：FUN_000fd8f4
// 地址：0xfd8f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fd8f4(void *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (void *)0x0) {
    return 1;
  }
  piVar2 = (int *)((int)param_1 + 0x50);
  if (param_2 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4;
    DataMemoryBarrier(0x1b);
  }
  else {
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    iVar4 = iVar3 + -1;
    if (iVar3 == 1) {
      DataMemoryBarrier(0x1b);
      goto LAB_000fd934;
    }
  }
  if (0 < iVar4) {
    return 1;
  }
LAB_000fd934:
  FUN_000ff5d0(param_1);
  FUN_000feebc(param_1);
  if (*(code **)((int)param_1 + 0x2c) != (code *)0x0) {
    (**(code **)((int)param_1 + 0x2c))(param_1);
  }
  CRYPTO_free_ex_data(10,param_1,(CRYPTO_EX_DATA *)((int)param_1 + 0x58));
  CRYPTO_free(param_1);
  return 1;
}
