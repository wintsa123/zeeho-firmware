// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0039c97c
// 地址：0x39c97c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0039c97c(void)

{
  undefined4 extraout_r12;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];

  FUN_0032b02c();
  FUN_0033af9c();
  coprocessor_moveto2(8,0xc,auStack_90 + 0x80,extraout_r12,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
