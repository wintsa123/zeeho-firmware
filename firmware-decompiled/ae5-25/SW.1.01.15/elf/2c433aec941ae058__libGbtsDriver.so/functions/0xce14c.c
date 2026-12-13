// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ce14c
// 地址：0xce14c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ce14c(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_433013a0 = 0xfe;
  _DAT_433043a0 = 0xfb;
  thunk_EXT_FUN_10099af4(_DAT_00000568 + 0x11,param_1 + 8,0xfb,param_4,param_4);
  thunk_EXT_FUN_10099af4(_DAT_00000568 + 0x21,param_1 + 8);
  iVar1 = _DAT_00000568;
  *(undefined1 *)(_DAT_00000568 + 0x2e) = 0;
  *(char *)(iVar1 + 0x2f) = (char)param_3;
  *(byte *)(iVar1 + 0x32) = param_2 & 0xe3;
  _DAT_433ff048 = 0;
  (*(code *)&SUB_74656700)();
  _DAT_40400400 = _DAT_40400400 & 0xffffcfff;
  _DAT_40400300 = _DAT_40400300 | 0x400;
  _DAT_00000d30 = _DAT_00000d30 + 4;
  FUN_000cdf40(0xdf4,param_3);
  return;
}
