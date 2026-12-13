// 功能：功能未能确认；检查条件 param_1 == 0x40003c00。
// 名称：FUN_08012924
// 地址：0x8012924
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012924(int param_1)

{
  if (param_1 == 0x40003c00) {
    FUN_08012640(0x40f);
    FUN_0801265c(0x40f);
  }
  else if (param_1 == 0x40013000) {
    FUN_08012640(0x30c);
    FUN_0801265c(0x30c);
  }
  else if (param_1 == 0x40003800) {
    FUN_08012640(0x40e);
    FUN_0801265c(0x40e);
  }
  return;
}
