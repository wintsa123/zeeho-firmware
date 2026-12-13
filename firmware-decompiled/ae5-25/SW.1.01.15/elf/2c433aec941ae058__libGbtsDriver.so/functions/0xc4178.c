// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c4178
// 地址：0xc4178
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000c4178(void)

{
  undefined4 unaff_r4;
  undefined4 extraout_r12;
  undefined4 in_cr15;

  FUN_0001780a();
  if (*(char *)(_DAT_20254400 + 2) == '\x01') {
    FUN_000c40d2();
    coprocessor_moveto2(10,0xf,extraout_r12,extraout_r12,in_cr15);
  }
  return unaff_r4;
}
