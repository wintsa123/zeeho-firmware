// 功能：功能未能确认；可见对 coprocessor_movefromRt、coprocessor_moveto 的调用。
// 名称：cpu_v7_dcache_clean_area
// 地址：0xc0414f28
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpu_v7_dcache_clean_area(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr10;

  uVar1 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
  uVar1 = 4 << (uVar1 >> 0x10 & 0xf);
  do {
    coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr10);
    param_1 = param_1 + uVar1;
    bVar2 = uVar1 <= param_2;
    param_2 = param_2 - uVar1;
  } while (bVar2 && param_2 != 0);
  DataSynchronizationBarrier(10);
  return param_1;
}
