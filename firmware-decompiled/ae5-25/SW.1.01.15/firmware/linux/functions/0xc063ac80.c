// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1e8 处的操作。
// 名称：change_gro_flush_timeout
// 地址：0xc063ac80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_gro_flush_timeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1e8) = param_2;
  return 0;
}
