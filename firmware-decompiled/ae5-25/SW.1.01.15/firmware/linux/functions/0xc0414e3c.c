// 功能：功能未能确认；可见对 DataSynchronizationBarrier、coprocessor_moveto 的调用。
// 名称：v7wbi_flush_kern_tlb_range
// 地址：0xc0414e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7wbi_flush_kern_tlb_range(uint param_1,uint param_2)

{
  undefined4 in_cr7;
  undefined4 in_cr8;

  DataSynchronizationBarrier(0xb);
  param_1 = param_1 & 0xfffff000;
  do {
    coprocessor_moveto(0xf,0,1,param_1,in_cr8,in_cr7);
    param_1 = param_1 + 0x1000;
  } while (param_1 < (param_2 & 0xfffff000));
  DataSynchronizationBarrier(0xb);
  InstructionSynchronizationBarrier(0xf);
  return;
}
