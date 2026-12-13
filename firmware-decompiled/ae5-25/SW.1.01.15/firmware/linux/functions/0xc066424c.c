// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x43c 处的操作。
// 名称：tcp_clear_retrans
// 地址：0xc066424c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_clear_retrans(int param_1)

{
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  return;
}
