// 功能：功能未能确认；函数体调用了 FUN_00058010。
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
