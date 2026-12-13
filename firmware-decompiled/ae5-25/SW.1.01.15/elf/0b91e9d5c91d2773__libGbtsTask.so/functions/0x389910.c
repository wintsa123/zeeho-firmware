// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00389910
// 地址：0x389910
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00389910(void)

{
  uint in_r3;

  *(undefined2 *)((in_r3 & 3) * 0x100000 + 0x10) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
