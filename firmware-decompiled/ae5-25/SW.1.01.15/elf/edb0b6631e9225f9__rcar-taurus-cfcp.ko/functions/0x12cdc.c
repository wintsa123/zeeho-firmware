// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：dequeue_recv_fifo
// 地址：0x12cdc
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void dequeue_recv_fifo(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x50) + 0x18))();
  return;
}
