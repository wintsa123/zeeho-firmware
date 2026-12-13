// 功能：功能未能确认。
// 名称：FUN_08020338
// 地址：0x8020338
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08020338(uint param_1)

{
  if (((param_1 & 3) == 0) && ((int)param_1 % 100 != 0)) {
    return true;
  }
  return (int)param_1 % 400 == 0;
}
