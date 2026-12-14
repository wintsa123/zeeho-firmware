// 功能：计算位等待队列哈希桶：将位号与地址混合哈希，返回全局 bit_wait_table 中对应 wait_queue_head 指针。
// 名称：bit_waitqueue
// 地址：0xc0432684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * bit_waitqueue(int param_1,uint param_2)

{
  return &DAT_c0800000 + ((param_2 | param_1 << 5) * 0x61c88647 >> 0x18) * 2;
}
