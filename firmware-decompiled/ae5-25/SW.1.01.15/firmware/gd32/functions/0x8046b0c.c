// 功能：功能未能确认；写入全局状态 0x2000e571、0x2000e572；检查 param_1 - 0x9c5 < 0xfffff63a。
// 名称：FUN_08046b0c
// 地址：0x8046b0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08046b0c(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000e571 = 0;
    DAT_2000e572 = 0;
  }
  else if (param_1 < 0x15e) {
    DAT_2000e570 = 0;
    DAT_2000e572 = 0;
    if (DAT_2000e654 == '\0') {
      if (DAT_2000e571 < 0x51) {
        DAT_2000e571 = DAT_2000e571 + 1;
      }
      else {
        DAT_2000e654 = '\x01';
      }
    }
  }
  else if (param_1 - 0x191 < 1999) {
    DAT_2000e570 = 0;
    DAT_2000e571 = 0;
    if (DAT_2000e654 == '\x01') {
      if (DAT_2000e572 < 0x51) {
        DAT_2000e572 = DAT_2000e572 + 1;
      }
      else {
        DAT_2000e654 = '\0';
      }
    }
  }
  else {
    FUN_08046a60();
  }
  if (DAT_2000e6af != DAT_2000e654) {
    DAT_2000e6af = DAT_2000e654;
    _DAT_2000e60e = (undefined2)param_1;
  }
  return;
}
