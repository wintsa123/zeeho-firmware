// 功能：功能未能确认。
// 名称：fault_around_bytes_get
// 地址：0xc0479bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fault_around_bytes_get(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_c0800964;
  param_2[1] = 0;
  return;
}
