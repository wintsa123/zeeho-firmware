// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118710
// 地址：0x118710
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118710(void)

{
  int iVar1;
  int iVar2;

  DAT_00058f5c = 0;
  DAT_00058f60 = 0;
  DAT_00058f64 = 0;
  DAT_00058f68 = 0;
  iVar1 = (*(code *)0x69666f72)();
  iVar2 = thunk_EXT_FUN_100b854e((uint)_DAT_00057810 << 5,10);
  DAT_00058f64 = iVar1 + iVar2 & 0xfffffff;
  return;
}
