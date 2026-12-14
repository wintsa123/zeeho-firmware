// 功能：简单分配器回调：分配物理页并把页指针写回输出参数，返回对应内核虚拟地址
// 名称：simple_allocator_alloc
// 地址：0xc04128a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int simple_allocator_alloc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __dma_alloc_buffer_constprop_0
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = iVar1;
    iVar2 = (iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  }
  return iVar2;
}
