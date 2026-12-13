// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003d5696
// 地址：0x3d5696
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003d5696(void)

{
  undefined4 unaff_r4;
  undefined4 extraout_r12;
  undefined4 in_cr15;

  FUN_00328d28();
  if (*(char *)(_DAT_44002025 + 2) == '\x01') {
    FUN_003d55f0();
    coprocessor_moveto2(10,0xf,extraout_r12,extraout_r12,in_cr15);
  }
  return unaff_r4;
}
