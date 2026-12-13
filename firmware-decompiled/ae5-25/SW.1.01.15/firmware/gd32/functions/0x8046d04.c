// 功能：功能未能确认；写入全局状态 0x2000e575、0x2000e576；检查 DAT_2000e655 == '\x02'。
// 名称：FUN_08046d04
// 地址：0x8046d04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046d04(uint param_1)

{
  if (DAT_2000e655 == '\x02') {
    if (DAT_2000e657 != '\x02') {
      FUN_08046bb4();
    }
  }
  else if (DAT_2000e657 == '\x02') {
    FUN_08046a70();
  }
  else {
    if (param_1 - 0xbb9 < 0xfffff446) {
      DAT_2000e575 = 0;
      DAT_2000e576 = 0;
    }
    else if (param_1 < 0x44c) {
      DAT_2000e574 = 0;
      DAT_2000e576 = 0;
      if (DAT_2000e657 == '\0') {
        if (DAT_2000e575 < 0x51) {
          DAT_2000e575 = DAT_2000e575 + 1;
        }
        else {
          DAT_2000e655 = '\x01';
          DAT_2000e657 = '\x01';
        }
      }
    }
    else if (param_1 - 0x489 < 0x6cb) {
      DAT_2000e574 = 0;
      DAT_2000e575 = 0;
      if (DAT_2000e657 == '\x01') {
        if (DAT_2000e576 < 0x51) {
          DAT_2000e576 = DAT_2000e576 + 1;
        }
        else {
          DAT_2000e655 = '\0';
          DAT_2000e657 = '\0';
        }
      }
    }
    else {
      FUN_08046a50();
    }
    if (DAT_2000e6ac != DAT_2000e655) {
      DAT_2000e6ac = DAT_2000e655;
    }
  }
  return;
}
