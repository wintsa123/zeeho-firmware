// 功能：功能未能确认。
// 名称：FUN_ram_02d14d50
// 地址：0x2d14d50
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d14d50(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 >> 0x14 & 0x7ff;
  if (uVar1 < 0x3ff) {
    return;
  }
  if (uVar1 < 0x43e) {
    return;
  }
  return;
}
