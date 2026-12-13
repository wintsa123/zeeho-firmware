// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7a8a
// 地址：0xf7a8a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f7a8a(void)

{
  int iVar1;

  iVar1 = (*(code *)0x69617641)(0);
  if (iVar1 != 0) {
    iVar1 = (*(code *)0x47767244)(0);
    thunk_EXT_FUN_100b8546(iVar1 + 0x10f4,0x1aa4);
    (*(code *)0x33b)(&DAT_00057fa4,0x2aa,10,10,iVar1 + 0x10f4,0);
  }
  DAT_00057fb0 = 0;
  DAT_00057fb4 = 0;
  DAT_00057fb8 = 0;
  return;
}
