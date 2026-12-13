// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000453ea
// 地址：0x453ea
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000453ea(int param_1,int *param_2,undefined2 *param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  char in_ZR;

  *param_3 = (short)param_2;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
  *(int *)(param_1 + 0x20) = unaff_r7;
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r7;
  *param_2 = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
