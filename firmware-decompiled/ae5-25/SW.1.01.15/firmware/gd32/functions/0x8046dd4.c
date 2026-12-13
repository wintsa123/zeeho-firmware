// 功能：功能未能确认；写入全局状态 0x2000e571、0x2000e572；检查 DAT_2000e654 == '\x02'。
// 名称：FUN_08046dd4
// 地址：0x8046dd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08046dd4(uint param_1)

{
  if (DAT_2000e654 == '\x02') {
    if (DAT_2000e656 != '\x02') {
      FUN_08046c5c();
    }
  }
  else if (DAT_2000e656 == '\x02') {
    FUN_08046b0c();
  }
  else {
    if (param_1 - 0xbb9 < 0xfffff446) {
      DAT_2000e571 = 0;
      DAT_2000e572 = 0;
    }
    else if (param_1 < 0x44c) {
      DAT_2000e570 = 0;
      DAT_2000e572 = 0;
      if (DAT_2000e654 == '\0') {
        if (DAT_2000e571 < 0x51) {
          DAT_2000e571 = DAT_2000e571 + 1;
        }
        else {
          DAT_2000e654 = '\x01';
          DAT_2000e656 = '\x01';
        }
      }
    }
    else if (param_1 - 0x489 < 0x6cb) {
      DAT_2000e570 = 0;
      DAT_2000e571 = 0;
      if (DAT_2000e654 == '\x01') {
        if (DAT_2000e572 < 0x51) {
          DAT_2000e572 = DAT_2000e572 + 1;
        }
        else {
          DAT_2000e654 = '\0';
          DAT_2000e656 = '\0';
        }
      }
    }
    else {
      FUN_08046a60();
    }
    if (DAT_2000e6ab != DAT_2000e654) {
      DAT_2000e6ab = DAT_2000e654;
      _DAT_2000e60e = (undefined2)param_1;
    }
  }
  return;
}
