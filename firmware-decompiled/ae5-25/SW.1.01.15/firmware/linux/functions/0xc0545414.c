// 功能：GIC CPU 启动回调：调用 gic_cpu_init(&DAT_c0800aac) 为当前 CPU 初始化主 GIC 接口，返回 0（NOTIFY_OK）。
// 名称：gic_starting_cpu
// 地址：0xc0545414
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_starting_cpu(void)

{
  gic_cpu_init(&DAT_c0800aac);
  return 0;
}
