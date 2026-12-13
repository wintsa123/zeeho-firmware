// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc4 处的操作。
// 名称：pfifo_fast_init
// 地址：0xc063d460
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfifo_fast_init(int param_1)

{
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  return 0;
}
