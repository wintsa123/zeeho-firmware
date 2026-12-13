// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b8b8
// 地址：0x10b8b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010b8ec) */
/* WARNING: Removing unreachable block (ram,0x0010b904) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b8b8(void)

{
  int iVar1;
  int iVar2;

  iVar2 = thunk_EXT_FUN_10038e4c();
  iVar1 = _DAT_000004e8;
  if ((iVar2 == 1) &&
     (*(ushort *)(_DAT_000004e8 + 0x76) = *(ushort *)(_DAT_000004e8 + 0x76) | 0x300,
     _DAT_000004ec == "river_onHciEvt")) {
    _DAT_000004fc = iVar1;
  }
  return;
}
