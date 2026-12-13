// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f46ce
// 地址：0xf46ce
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f46ce(int param_1)

{
  thunk_EXT_FUN_1001fb0a();
  if (param_1 == 1) {
    _DAT_40200000 = _DAT_40200000 & 0x3fbf;
  }
  return;
}
