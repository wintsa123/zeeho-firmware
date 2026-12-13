// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_000f56e4
// 地址：0xf56e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f56e4(void *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar2 = (int *)((int)param_1 + 0x10);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0x1b);
  }
  else if (0 < iVar3 + -1) {
    return;
  }
  CRYPTO_free(*(void **)((int)param_1 + 0xc));
  CRYPTO_THREAD_lock_free(*(undefined4 *)((int)param_1 + 0x14));
  CRYPTO_free(param_1);
  return;
}
