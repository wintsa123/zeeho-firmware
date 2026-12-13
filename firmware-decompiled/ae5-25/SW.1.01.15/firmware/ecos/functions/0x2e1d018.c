// 功能：功能未能确认；检查条件 param_1 == 0x81。
// 名称：FUN_ram_02e1d018
// 地址：0x2e1d018
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1d018(uint param_1)

{
  if (param_1 == 0x81) {
    return 6;
  }
  if (param_1 < 0x82) {
    if (param_1 == 0xf) {
      return 0xb;
    }
    if (param_1 < 0x10) {
      if (param_1 - 3 < 2) {
        return 3;
      }
    }
    else {
      if (param_1 == 0x11) {
        return 0xc;
      }
      if (param_1 == 0x80) {
        return 8;
      }
    }
  }
  else {
    if (param_1 == 0xa1) {
      return 6;
    }
    if (param_1 < 0xa2) {
      if (param_1 == 0x84) {
        return 6;
      }
      if (param_1 == 0x87) {
        return 6;
      }
    }
    else if (param_1 - 0xb1 < 7) {
      return 8;
    }
  }
  return 1;
}
