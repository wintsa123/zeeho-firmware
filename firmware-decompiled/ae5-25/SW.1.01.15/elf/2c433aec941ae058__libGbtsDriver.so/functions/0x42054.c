// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00042054
// 地址：0x42054
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00042054(short param_1,short param_2,short *param_3)

{
  *param_3 = param_1;
  *param_3 = param_2;
  *param_3 = param_2 << 2;
  *param_3 = param_2;
  *param_3 = param_2 << 2;
  *param_3 = 0;
  *param_3 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
