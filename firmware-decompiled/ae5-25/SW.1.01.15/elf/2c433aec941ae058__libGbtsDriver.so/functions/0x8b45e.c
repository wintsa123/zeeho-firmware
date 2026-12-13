// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0008b45e
// 地址：0x8b45e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0008b45e(void)

{
  undefined4 extraout_r12;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];

  FUN_00019b0e();
  FUN_00029a7e();
  coprocessor_moveto2(8,0xc,auStack_90 + 0x80,extraout_r12,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
