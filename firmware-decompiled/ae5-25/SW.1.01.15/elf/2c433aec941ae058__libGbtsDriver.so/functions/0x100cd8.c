// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100cd8
// 地址：0x100cd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cd8(void)

{
  if ((_DAT_000007c8 == _DAT_000007c4) && (600 < _DAT_000007c8)) {
    _DAT_000007c8 = 600;
    _DAT_000007c4 = 600;
  }
  thunk_EXT_FUN_1006a04c();
  return;
}
