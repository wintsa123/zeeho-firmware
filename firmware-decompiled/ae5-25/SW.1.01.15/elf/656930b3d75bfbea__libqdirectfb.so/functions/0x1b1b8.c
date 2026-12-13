// 功能：功能未能确认；检查条件 param_1 == 0x20000。
// 名称：FUN_0001b1b8
// 地址：0x1b1b8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b1b8(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x20000) {
    return 3;
  }
  if (0x20000 < param_1) {
    if (param_1 == 0x40000) {
      return 5;
    }
    if (param_1 == 0x200000) {
      uVar1 = 0x1f;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_1 == 0x200) {
    return 7;
  }
  if (param_1 == 0x10000) {
    return 2;
  }
  if (param_1 == 0x100) {
    uVar1 = 6;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
