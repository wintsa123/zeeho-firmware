// 功能：功能未能确认；写入全局状态 0x2000e575、0x2000e576；检查 param_1 - 0x9c5 < 0xfffff63a。
// 名称：FUN_08046bb4
// 地址：0x8046bb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08046bb4(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000e575 = 0;
    DAT_2000e576 = 0;
  }
  else if (param_1 < 0x15e) {
    DAT_2000e574 = 0;
    DAT_2000e576 = 0;
    if (DAT_2000e657 == '\0') {
      if (DAT_2000e575 < 0x51) {
        DAT_2000e575 = DAT_2000e575 + 1;
      }
      else {
        DAT_2000e657 = '\x01';
      }
    }
  }
  else if (param_1 - 0x191 < 1999) {
    DAT_2000e574 = 0;
    DAT_2000e575 = 0;
    if (DAT_2000e657 == '\x01') {
      if (DAT_2000e576 < 0x51) {
        DAT_2000e576 = DAT_2000e576 + 1;
      }
      else {
        DAT_2000e657 = '\0';
      }
    }
  }
  else {
    FUN_08046a50();
  }
  if (DAT_2000e6ae != DAT_2000e657) {
    DAT_2000e6ae = DAT_2000e657;
    _DAT_2000e628 = (undefined2)param_1;
  }
  return;
}
