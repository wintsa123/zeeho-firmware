// 功能：功能未能确认；写入全局状态 0x2000e575、0x2000e576；检查 param_1 - 0x9c5 < 0xfffff63a。
// 名称：FUN_08046a70
// 地址：0x8046a70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046a70(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000e575 = 0;
    DAT_2000e576 = 0;
  }
  else if (param_1 < 0x15e) {
    DAT_2000e574 = 0;
    DAT_2000e576 = 0;
    if (DAT_2000e655 == '\0') {
      if (DAT_2000e575 < 0x51) {
        DAT_2000e575 = DAT_2000e575 + 1;
      }
      else {
        DAT_2000e655 = '\x01';
      }
    }
  }
  else if (param_1 - 0x191 < 1999) {
    DAT_2000e574 = 0;
    DAT_2000e575 = 0;
    if (DAT_2000e655 == '\x01') {
      if (DAT_2000e576 < 0x51) {
        DAT_2000e576 = DAT_2000e576 + 1;
      }
      else {
        DAT_2000e655 = '\0';
      }
    }
  }
  else {
    FUN_08046a50();
  }
  if (DAT_2000e6aa != DAT_2000e655) {
    DAT_2000e6aa = DAT_2000e655;
  }
  return;
}
