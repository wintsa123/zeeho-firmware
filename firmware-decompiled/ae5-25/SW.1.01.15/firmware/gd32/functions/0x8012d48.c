// 功能：功能未能确认；检查条件 param_1 == 0x40004c00。
// 名称：FUN_08012d48
// 地址：0x8012d48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012d48(uint param_1)

{
  if (param_1 == 0x40004c00) {
    FUN_08012640(0x413);
    FUN_0801265c(0x413);
  }
  else if (param_1 < 0x40004c01) {
    if (param_1 == 0x40004400) {
      FUN_08012640(0x411);
      FUN_0801265c(0x411);
    }
    else if (param_1 == 0x40004800) {
      FUN_08012640(0x412);
      FUN_0801265c(0x412);
    }
  }
  else if (param_1 == 0x40005000) {
    FUN_08012640(0x414);
    FUN_0801265c(0x414);
  }
  else if (param_1 == 0x40013800) {
    FUN_08012640(0x30e);
    FUN_0801265c(0x30e);
  }
  return;
}
