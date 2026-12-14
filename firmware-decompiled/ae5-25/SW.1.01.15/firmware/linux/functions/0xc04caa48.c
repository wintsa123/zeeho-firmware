// 功能：sysctl 表头等待唤醒：若表项 / header 的等待完成量指针（+0x10）非空，调用 complete() 唤醒正在等待注销完成的线程。
// 名称：unuse_table.part.0
// 地址：0xc04caa48
// 组件：Linux
// 反编译器：Ghidra 12.2

void unuse_table_part_0(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  complete();
  return;
}
