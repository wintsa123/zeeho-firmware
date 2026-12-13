// 功能：将 0 写入 param_1 偏移 0x464 处的字段。
// 名称：nf_unregister_queue_handler
// 地址：0xc064a610
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_unregister_queue_handler(int param_1)

{
  *(undefined4 *)(param_1 + 0x464) = 0;
  return;
}
