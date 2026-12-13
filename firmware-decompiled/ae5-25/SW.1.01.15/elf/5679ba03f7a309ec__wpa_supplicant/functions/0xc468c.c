// 功能：功能未能确认；检查条件 param_2 < 9。
// 名称：FUN_000c468c
// 地址：0xc468c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c468c(undefined1 *param_1,uint param_2,undefined1 param_3)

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
