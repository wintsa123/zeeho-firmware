// 功能：一致性 DMA 池分配：从 gen_pool 分配内存并把物理地址转换为 page 指针返回
// 名称：pool_allocator_alloc
// 地址：0xc0411ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pool_allocator_alloc(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;

  if (_DAT_c08361f8 == 0) {
    warn_slowpath_fmt("arch/arm/mm/dma-mapping.c",0x237,"coherent pool not initialised!\n");
    iVar1 = 0;
  }
  else {
    iVar1 = gen_pool_alloc(_DAT_c08361f8,*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      uVar2 = gen_pool_virt_to_phys(_DAT_c08361f8,iVar1);
      *param_2 = _DAT_c08424f8 + (uVar2 >> 0xc) * 0x20;
    }
  }
  return iVar1;
}
