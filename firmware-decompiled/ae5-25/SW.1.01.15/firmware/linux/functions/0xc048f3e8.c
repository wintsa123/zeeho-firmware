// 功能：GCMA 回收单页：关中断后若页带 GCMA 标志则 bitmap_set 标记空闲并设置页标志，否则 bitmap_clear 清除对应位
// 名称：gcma_free_page
// 地址：0xc048f3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_free_page(undefined4 *param_1,int param_2)

{
  disableIRQinterrupts();
  if (*(int *)(param_2 + 0x1c) << 0x1e < 0) {
    bitmap_set(*param_1,(param_2 - _DAT_c08424f8 >> 5) - param_1[1],1);
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 4;
    return;
  }
  bitmap_clear();
  return;
}
