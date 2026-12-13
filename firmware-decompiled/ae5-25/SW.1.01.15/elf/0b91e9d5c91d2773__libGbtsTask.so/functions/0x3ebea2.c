// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ebea2
// 地址：0x3ebea2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ebea2(undefined4 param_1)

{
  _DAT_13804060 = 0xfe;
  _DAT_f0404350 = 0xfb;
  thunk_EXT_FUN_b4031008(_DAT_05684040 + 0x41,param_1);
  thunk_EXT_FUN_b4031008(_DAT_05684040 + 0x51,param_1);
  _DAT_34f84347 = 0;
  (*_DAT_34f8433f)();
  return;
}
