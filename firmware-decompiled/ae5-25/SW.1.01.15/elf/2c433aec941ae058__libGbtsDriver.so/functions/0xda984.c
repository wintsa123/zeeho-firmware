// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000da984
// 地址：0xda984
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000da984(undefined4 param_1)

{
  _DAT_433013a0 = 0xfe;
  _DAT_433043a0 = 0xfb;
  thunk_EXT_FUN_10099af4(_DAT_00000568 + 0x41,param_1);
  thunk_EXT_FUN_10099af4(_DAT_00000568 + 0x51,param_1);
  _DAT_433ff048 = 0;
  (*(code *)&SUB_74656700)();
  return;
}
