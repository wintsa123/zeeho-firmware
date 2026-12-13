// 功能：功能未能确认；DMA的释放路径（dma_common_free_remap），调用 find_vm_area、warn_slowpath_fmt、unmap_kernel_range。
// 名称：dma_common_free_remap
// 地址：0xc058c038
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_common_free_remap(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = find_vm_area();
  if ((iVar1 == 0) || ((param_3 & ~*(uint *)(iVar1 + 0xc)) != 0)) {
    warn_slowpath_fmt("drivers/base/dma-mapping.c",0x150,
                      "trying to free invalid coherent area: %p\n",param_1);
    return;
  }
  unmap_kernel_range(param_1,param_2 + 0xfffU & 0xfffff000);
  vunmap(param_1);
  return;
}
