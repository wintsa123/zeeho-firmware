// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00321aa2
// 地址：0x321aa2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00321aa2(void)

{
  _DAT_00000010 = 0;
  uRam00000000 = 0;
  _DAT_00000004 = 0;
  uRam80000024 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
