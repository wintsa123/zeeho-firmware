// 功能：根据车辆状态与充电标志处理音频提示并维护提示计数。
// 名称：FUN_08042518
// 地址：0x8042518
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042518(int param_1)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if ((iVar1 == 5) || (iVar1 = FUN_08021584(), iVar1 == 9)) {
    if ((DAT_2000e551 == '\x01') && (param_1 == 1)) {
      if (DAT_2000e562 == '\0') {
        DAT_2000e562 = '\x01';
        FUN_080308ac(0x13,0xb);
      }
    }
    else {
      DAT_2000e562 = '\0';
    }
  }
  else if (param_1 == 0) {
    DAT_2000e562 = '\0';
  }
  return;
}
