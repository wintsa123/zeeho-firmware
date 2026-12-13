// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ebf4a
// 地址：0x3ebf4a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ebf4a(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_43804350 = 0xfb;
  thunk_EXT_FUN_b4031008(_DAT_05684040 + 0x11,param_1 + 8,0xfb,param_4,param_4);
  thunk_EXT_FUN_b4031008(_DAT_05684040 + 0x21,param_1 + 8);
  iVar1 = _DAT_05684040;
  *(undefined1 *)(_DAT_05684040 + 0x2e) = 0;
  *(char *)(iVar1 + 0x2f) = (char)param_3;
  *(byte *)(iVar1 + 0x32) = param_2 & 0xe3;
  _DAT_f0404338 = 0;
  (*_DAT_34f8433f)();
  _DAT_04404040 = _DAT_04404040 & 0xffffcfff;
  _DAT_04004040 = _DAT_04004040 | 0x400;
  _DAT_0df40008 = _DAT_0df40008 + 4;
  FUN_003ebd3e(0xdf40000,param_3);
  return;
}
