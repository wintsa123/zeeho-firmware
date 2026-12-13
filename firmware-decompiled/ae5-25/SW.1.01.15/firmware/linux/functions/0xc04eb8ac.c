// 功能：功能未能确认；可见对 __kmalloc、mmiocpy 的调用。
// 名称：ovl_cache_entry_new
// 地址：0xc04eb8ac
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t * ovl_cache_entry_new(int param_1,void *param_2,size_t param_3,undefined4 param_4,
                            size_t param_5,size_t param_6,size_t param_7)

{
  size_t *psVar1;
  size_t sVar2;

  psVar1 = (size_t *)__kmalloc(param_3 + 0x2a,0x24000c0);
  if (psVar1 != (size_t *)0x0) {
    mmiocpy((void *)((int)psVar1 + 0x29),param_2,param_3);
    *(undefined1 *)((int)psVar1 + param_3 + 0x29) = 0;
    *(undefined1 *)(psVar1 + 10) = 0;
    *psVar1 = param_3;
    psVar1[1] = param_7;
    psVar1[2] = param_5;
    psVar1[3] = param_6;
    if (param_7 == 2) {
      sVar2 = *(size_t *)(param_1 + 0x28);
      *(size_t **)(param_1 + 0x28) = psVar1;
      psVar1[9] = sVar2;
    }
  }
  return psVar1;
}
