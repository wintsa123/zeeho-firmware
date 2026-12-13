// 功能：功能未能确认；检查条件 param_2 < 0x2c。
// 名称：phydm_rate_2_rate_digit
// 地址：0xd7a50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_rate_2_rate_digit(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte abStack_c [12];

  abStack_c[8] = 0x18;
  abStack_c[9] = 0x24;
  abStack_c[10] = 0x30;
  abStack_c[0xb] = 0x36;
  abStack_c[4] = 6;
  abStack_c[5] = 9;
  abStack_c[6] = 0xc;
  abStack_c[7] = 0x12;
  abStack_c[0] = 1;
  abStack_c[1] = 2;
  abStack_c[2] = 5;
  abStack_c[3] = 0xb;
  param_2 = param_2 & 0x7f;
  if (param_2 < 0x2c) {
    if (param_2 < 0xc) {
      uVar1 = (uint)abStack_c[param_2];
    }
    else {
      uVar1 = param_2 - 0xc & 0xff;
    }
  }
  else {
    uVar1 = (int)(param_2 - 0x2c) % 10 & 0xff;
  }
  return uVar1;
}
