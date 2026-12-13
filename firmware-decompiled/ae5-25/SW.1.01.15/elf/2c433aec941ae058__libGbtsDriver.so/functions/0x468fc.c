// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000468fc
// 地址：0x468fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000468fc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;

  *(undefined4 *)(unaff_r7 + 0x3c) = param_4;
  *(int *)(param_2 + 0x20) = param_2;
  if ((in_ZR != '\0') && (in_ZR == '\0')) {
    if (unaff_r4 != 0) {
      param_1 = 0x6c016500;
    }
    param_1 = param_1 + param_3;
    *(int *)(param_1 + 0x50) = param_1;
    param_2 = *(int *)(param_1 + 0x40);
  }
  *(int *)(unaff_r6 + 0x78) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
