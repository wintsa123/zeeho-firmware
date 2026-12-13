// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000caaa2
// 地址：0xcaaa2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000caaa2(void)

{
  int iVar1;
  undefined4 extraout_r12;
  undefined4 in_cr12;

  iVar1 = func_0xffed8bb0();
  *(byte *)(iVar1 + 0xc) = *(byte *)(_DAT_00bd10be + 0xc) & 1 | 0x4c;
  coprocessor_moveto2(8,0xc,extraout_r12,extraout_r12,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
