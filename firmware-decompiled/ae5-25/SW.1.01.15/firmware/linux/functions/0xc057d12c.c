// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 200 处的操作。
// 名称：gckHARDWARE_SetPowerOffTimeout
// 地址：0xc057d12c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SetPowerOffTimeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 200) = param_2;
  return 0;
}
