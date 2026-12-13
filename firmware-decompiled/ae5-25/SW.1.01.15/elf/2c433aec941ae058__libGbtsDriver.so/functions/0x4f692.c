// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0004f692
// 地址：0x4f692
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0004f692(void)

{
  undefined4 in_cr0;
  undefined1 uStack00000074;

  coprocessor_store(5,in_cr0,&uStack00000074);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
