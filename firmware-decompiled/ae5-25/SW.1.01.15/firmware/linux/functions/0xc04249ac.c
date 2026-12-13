// 功能：功能未能确认；可见对 disableIRQinterrupts、_atomic_dec_and_lock 的调用。
// 名称：free_uid
// 地址：0xc04249ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_uid(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = _atomic_dec_and_lock(param_1,&DAT_c0838374);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  key_put(*(undefined4 *)(param_1 + 0x24));
  key_put(*(undefined4 *)(param_1 + 0x28));
  kmem_cache_free(_DAT_c0838170,param_1);
  return;
}
