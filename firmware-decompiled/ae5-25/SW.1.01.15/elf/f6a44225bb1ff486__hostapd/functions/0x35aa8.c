// 功能：功能未能确认；检查条件 param_2 < 9。
// 名称：FUN_00035aa8
// 地址：0x35aa8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00035aa8(undefined1 *param_1,uint param_2,undefined1 param_3)

{
  if (param_2 < 9) {
    return 0;
  }
  param_1[8] = param_3;
  *param_1 = 0xdd;
  param_1[1] = 7;
  param_1[2] = 0x50;
  param_1[3] = 0x6f;
  param_1[4] = 0x9a;
  param_1[5] = 0x1b;
  param_1[6] = 6;
  param_1[7] = 1;
  return 9;
}
