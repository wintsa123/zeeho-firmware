// 功能：清除 PTE 并刷新 TLB：ptep_get_and_clear 取得旧值并清空 PTE，随后 flush_tlb_page 确保其他核看到，返回旧 PTE 供调用者判断页状态。
// 名称：ptep_clear_flush
// 地址：0xc048456c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ptep_clear_flush(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_cr7;
  undefined4 in_cr8;

  iVar1 = *param_3;
  (*DAT_c078d024)(param_3,0,0,param_3,param_4);
  if (iVar1 << 0x1f < 0) {
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,1,param_2 & 0xfffff000 |
                               (uint)*(byte *)(*(int *)(param_1 + 0x20) + 0x160),in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
  }
  return iVar1;
}
