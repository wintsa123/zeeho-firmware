// 功能：功能未能确认。
// 名称：gckHARDWARE_GetFscaleValue
// 地址：0xc057d104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckHARDWARE_GetFscaleValue(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_2 = *(undefined4 *)(param_1 + 0xd0);
  *param_3 = *(undefined4 *)(param_1 + 0x5f0);
  *param_4 = 0x40;
  return 0;
}
