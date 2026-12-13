// 功能：功能未能确认。
// 名称：__init_ldsem
// 地址：0xc0558f18
// 组件：Linux
// 反编译器：Ghidra 12.2

void __init_ldsem(undefined4 *param_1)

{
  param_1[2] = param_1 + 2;
  param_1[3] = param_1 + 2;
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
