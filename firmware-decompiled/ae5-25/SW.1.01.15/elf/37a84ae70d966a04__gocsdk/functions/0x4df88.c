// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xd 处的操作。
// 名称：FUN_0004df88
// 地址：0x4df88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0004df88(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = &PTR___cxa_pure_virtual_000af0d0;
  FUN_000524fc(param_1 + 1);
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[9] = param_4;
  *param_1 = &PTR_LAB_000af4c0;
  param_1[1] = &PTR_LAB_000af52c;
  param_1[0xc] = 0xff;
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0xe] = 3;
  param_1[0xf] = 9;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return param_1;
}
