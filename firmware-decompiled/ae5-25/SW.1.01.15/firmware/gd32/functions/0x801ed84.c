// 功能：功能未能确认；调用 0x803b578；调用方含 0x801eda4、0x801ee1c。
// 名称：FUN_0801ed84
// 地址：0x801ed84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ed84(uint param_1,undefined4 param_2)

{
  FUN_0803b578(0x20,(param_1 & 0x3f) << 2 | 0x40);
  FUN_0803b578(0xf,param_2);
  return;
}
