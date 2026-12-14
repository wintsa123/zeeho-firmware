// 功能：刷新/失效 chunk 映射区间：按池定位后对内核虚拟地址做 D-cache flush，并将对应物理区段设为 unmap
// 名称：chunkmem_flush
// 地址：0xc04168c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chunkmem_flush(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = _DAT_c08362c4;
  iVar2 = *_DAT_c08362c4;
  while ((iVar2 != 0 && ((uint)piVar1[1] <= (uint)(param_2 - piVar1[2])))) {
    piVar1 = piVar1 + 4;
    iVar2 = *piVar1;
  }
  disableIRQinterrupts();
  v7_dma_flush_range(param_1,param_1 + param_3,*_DAT_c08362c4,piVar1,param_4);
  v7_dma_unmap_area(param_2,param_3,2);
  return;
}
