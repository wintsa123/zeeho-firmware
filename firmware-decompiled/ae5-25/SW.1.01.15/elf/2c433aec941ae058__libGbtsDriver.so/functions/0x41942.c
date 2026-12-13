// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00041942
// 地址：0x41942
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00041942(void)

{
  int unaff_r4;
  code *unaff_r10;

  (*unaff_r10)(unaff_r4 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
