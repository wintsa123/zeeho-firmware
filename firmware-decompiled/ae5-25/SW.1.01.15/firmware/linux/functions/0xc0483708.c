// 功能：功能未能确认；可见对 vmap_page_range_noflush、DataSynchronizationBarrier 的调用。
// 名称：map_vm_area
// 地址：0xc0483708
// 组件：Linux
// 反编译器：Ghidra 12.2

uint map_vm_area(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (-1 < *(int *)(param_1 + 0xc) << 0x19) {
    iVar2 = iVar2 + -0x1000;
  }
  uVar1 = vmap_page_range_noflush
                    (*(int *)(param_1 + 4),*(int *)(param_1 + 4) + iVar2,param_2,param_3,param_4);
  if (DAT_c0800818 << 0x1e < 0) {
    DataSynchronizationBarrier(10);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  v7_flush_kern_cache_all();
  return uVar1 & (int)uVar1 >> 0x1f;
}
