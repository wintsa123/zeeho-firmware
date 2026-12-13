// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：gic_cpu_if_down
// 地址：0xc05455bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_cpu_if_down(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    *DAT_c0800b38 = *DAT_c0800b38 & 0xfffffffe;
    return 0;
  }
  return 0xffffffea;
}
