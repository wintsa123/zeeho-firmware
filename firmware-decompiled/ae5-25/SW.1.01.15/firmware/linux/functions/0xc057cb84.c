// 功能：功能未能确认。
// 名称：gckHARDWARE_QuerySystemMemory
// 地址：0xc057cb84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_QuerySystemMemory(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x8000000;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}
