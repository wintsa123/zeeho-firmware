// 功能：重置 global_wifidirect_info。
// 名称：reset_global_wifidirect_info
// 地址：0x5db4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void reset_global_wifidirect_info(int param_1)

{
  *(undefined1 *)(param_1 + 0x4483) = 0;
  *(undefined1 *)(param_1 + 0x4484) = 1;
  *(undefined1 *)(param_1 + 0x4485) = 0;
  *(undefined2 *)(param_1 + 0x453a) = 0;
  *(undefined1 *)(param_1 + 0x4486) = 1;
  return;
}
