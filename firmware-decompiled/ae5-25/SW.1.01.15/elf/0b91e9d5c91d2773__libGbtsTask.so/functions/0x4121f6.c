// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004121f6
// 地址：0x4121f6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004121f6(void)

{
  if ((_DAT_01b40020 == _DAT_01b4001c) && (600 < _DAT_01b40020)) {
    _DAT_01b40020 = 600;
    _DAT_01b4001c = 600;
  }
  thunk_EXT_FUN_b4031006();
  return;
}
