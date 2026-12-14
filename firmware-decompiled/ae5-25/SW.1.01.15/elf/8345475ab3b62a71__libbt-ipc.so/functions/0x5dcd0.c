// 功能：请求读取本地蓝牙地址，置位 HCI 栈待处理标志 0x04 后运行状态机。
// 名称：lib_gap_retrieve_local_addr
// 地址：0x5dcd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_retrieve_local_addr(void)

{
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 4;
  FUN_00058010();
  return;
}
