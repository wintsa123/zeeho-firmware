// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffa48
// 地址：0x3ffa48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffa48(void)

{
  int iVar1;

  DAT_741c000b = DAT_741c000b | 2;
  DAT_741c0009 = 1;
  DAT_741c000a = 5;
  _DAT_741c0005 = _DAT_39200041;
  iVar1 = (*_DAT_39200005)();
  _DAT_7c440005 = iVar1 + (uint)_DAT_741c0005 & 0xfffffff;
  return;
}
