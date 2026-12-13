// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd 处的操作。
// 名称：FUN_001d158a
// 地址：0x1d158a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d158a(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  FUN_001cf740(param_1,0);
  *param_1 = &PTR_LAB_001d2e6e_1_00271fd4;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = param_2;
  param_1[0xe] = 0;
  param_1[0xf] = param_3;
  FUN_001d2aac(param_1 + 0x10);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_001d38b8(param_1 + 0x17);
  FUN_001d3914(param_1 + 0x24);
  FUN_001d39d4(param_1 + 0x37);
  FUN_001d3a94(param_1 + 0x4a);
  FUN_001d3b54(param_1 + 0x5d);
  param_1[1] = param_1;
  return param_1;
}
