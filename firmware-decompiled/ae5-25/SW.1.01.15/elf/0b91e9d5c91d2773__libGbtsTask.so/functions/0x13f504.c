// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x78 处的操作。
// 名称：scAppSetBondingAddr
// 地址：0x13f504
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013f530) */

void scAppSetBondingAddr(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  return;
}
