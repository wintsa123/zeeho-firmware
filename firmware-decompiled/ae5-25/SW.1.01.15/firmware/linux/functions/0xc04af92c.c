// 功能：功能未能确认；可见对 kmem_cache_alloc、recalc_bh_state_part_0 的调用。
// 名称：alloc_buffer_head
// 地址：0xc04af92c
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_buffer_head(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = kmem_cache_alloc(DAT_c08009f4,param_1 | 0x8000);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x2c) = iVar2 + 0x2c;
    *(int *)(iVar2 + 0x30) = iVar2 + 0x2c;
    DAT_c0819ad0 = DAT_c0819ad0 + 1;
    iVar3 = DAT_c0819ad4 + 1;
    bVar1 = 0xfff < DAT_c0819ad4;
    DAT_c0819ad4 = iVar3;
    if (bVar1) {
      recalc_bh_state_part_0();
    }
  }
  return iVar2;
}
