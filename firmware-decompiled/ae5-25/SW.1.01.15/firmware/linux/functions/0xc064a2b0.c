// 功能：功能未能确认；可见对 kmem_cache_alloc、HintPreloadData 的调用。
// 名称：nf_log_buf_open
// 地址：0xc064a2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nf_log_buf_open(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc,0x2080020);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    return;
  }
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  puVar2 = DAT_c082fae8;
  do {
    DAT_c082fae8 = puVar2;
    HintPreloadData(0xc082fae8);
    do {
      ExclusiveAccess(0xc082fae8);
      bVar1 = (bool)hasExclusiveAccess(0xc082fae8);
    } while (!bVar1);
    puVar2 = (undefined4 *)0x0;
  } while (DAT_c082fae8 == (undefined4 *)0x0);
  *DAT_c082fae8 = 0;
  DAT_c082fae8 = puVar3;
  return;
}
