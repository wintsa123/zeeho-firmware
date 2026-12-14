// 功能：安全探测 kthread 数据：用 probe_kernel_read 从 worker 任务结构读取标志字段，读取失败返回错误，供调试路径使用。
// 名称：kthread_probe_data
// 地址：0xc042ff40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kthread_probe_data(int param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = 0;
  probe_kernel_read(auStack_c,*(int *)(param_1 + 0x250) + -0x10);
  return auStack_c[0];
}
