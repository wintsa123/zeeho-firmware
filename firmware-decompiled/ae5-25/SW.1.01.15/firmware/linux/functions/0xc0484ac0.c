// 功能：MADV_FREE 的区间实现：构造 mm_walk（设置 madvise_free_pte_range 等页表回调并带 vma/tlb 参数），调用 walk_page_range 遍历指定 VMA 范围，处理 TLB batch 与 mm 计数，返回错误码。
// 名称：madvise_free_page_range
// 地址：0xc0484ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void madvise_free_page_range(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;

  uStack_2c = param_2[8];
  uStack_40 = 0xc0484901;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = param_1;
  if (param_1[1] == 0) {
    flush_cache_range(param_2,*param_2,param_2[1]);
    param_1[2] = (int)param_2;
    param_1[6] = 0;
    param_1[5] = -0x41000000;
  }
  walk_page_range(param_3,param_4,&uStack_40);
  if (param_1[1] == 0) {
    if (param_1[2] == 0) {
      DataSynchronizationBarrier(6);
      coprocessor_moveto(0xf,0,2,(uint)*(byte *)(*param_1 + 0x160),in_cr8,in_cr7);
      DataSynchronizationBarrier(7);
      return;
    }
    if (param_1[6] != 0) {
      v7wbi_flush_user_tlb_range(param_1[5]);
      param_1[6] = 0;
      param_1[5] = -0x41000000;
      return;
    }
  }
  return;
}
