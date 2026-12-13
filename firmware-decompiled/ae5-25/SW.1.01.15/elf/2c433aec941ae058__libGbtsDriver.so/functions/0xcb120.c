// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cb120
// 地址：0xcb120
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cb120(void)

{
  undefined4 extraout_r12;
  undefined4 in_cr12;

  func_0xfff26826(0x20281400,0x20281400,0x2c);
  _DAT_1044bc20 = &DAT_000cae7d;
  _DAT_1044bc08 = 0xcb083;
  coprocessor_moveto2(8,0xc,0x1044bc00,extraout_r12,in_cr12);
  SUB_00000028 = 0x28;
  DAT_00000026 = 0x26;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
