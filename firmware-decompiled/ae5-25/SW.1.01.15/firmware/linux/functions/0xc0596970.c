// 功能：功能未能确认；可见对 kmem_cache_alloc、read_dev_sector 的调用。
// 名称：scsi_bios_ptable
// 地址：0xc0596970
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * scsi_bios_ptable(int param_1)

{
  bool bVar1;
  void *__dest;
  int iVar2;
  int *piVar3;
  int aiStack_14 [2];

  __dest = (void *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (__dest != (void *)0x0) {
    iVar2 = read_dev_sector(*(undefined4 *)(param_1 + 0x34),aiStack_14,0,0,aiStack_14);
    if (iVar2 == 0) {
      kfree(__dest);
      return (void *)0x0;
    }
    mmiocpy(__dest,(void *)(iVar2 + 0x1be),0x42);
    if (*(int *)(aiStack_14[0] + 0x14) << 0x1f < 0) {
      aiStack_14[0] = *(int *)(aiStack_14[0] + 0x14) + -1;
    }
    piVar3 = (int *)(aiStack_14[0] + 0x10);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_page();
      return __dest;
    }
  }
  return __dest;
}
