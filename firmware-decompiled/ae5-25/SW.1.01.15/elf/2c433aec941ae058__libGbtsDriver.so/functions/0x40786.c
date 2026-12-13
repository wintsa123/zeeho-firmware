// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00040786
// 地址：0x40786
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00040786(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;

  *(undefined4 *)(unaff_r6 + 8) = param_4;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(int *)(param_1 + 0xc) = unaff_r4;
  *(undefined4 *)(param_1 + 0x10) = unaff_r7;
  *(undefined4 *)(unaff_r6 + 0x2c) = unaff_r7;
  *(int *)(unaff_r4 * 2) = unaff_r6 << 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
