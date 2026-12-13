// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ef6e6
// 地址：0xef6e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ef6e6(void)

{
  _DAT_e000e280 = 0x40000;
  if (((_DAT_000035ae & 1) == 0) && (DAT_00057434 != 0)) {
    (*(code *)0)(0x27);
    _DAT_c001400c = 8;
    _DAT_e000e280 = 0x80000;
    (*(code *)0)(0x28);
    return;
  }
  thunk_EXT_FUN_1004ee66();
  return;
}
