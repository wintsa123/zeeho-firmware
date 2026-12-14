// 功能：打印 SWIOTLB 池初始化信息：用 printk 输出缓冲起始物理地址、槽数与字节大小（按 0x1fffff 掩码对齐计算）。
// 名称：swiotlb_print_info
// 地址：0xc054519c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_print_info(void)

{
  uint uVar1;

  if (DAT_c08480f4 == '\0') {
    uVar1 = (_DAT_c08480e4 & 0x1fffff) >> 9;
    printk(&DAT_c076224c,uVar1,_DAT_c0848100,0,_DAT_c08480ec,0,uVar1);
    return;
  }
  printk(&DAT_c076222c);
  return;
}
