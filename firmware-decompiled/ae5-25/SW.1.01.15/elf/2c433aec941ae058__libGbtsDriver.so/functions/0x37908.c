// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：thunk_FUN_00037ae4
// 地址：0x37908
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void thunk_FUN_00037ae4(int param_1,int param_2)

{
  int *piVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;

  *(char *)(param_1 + 2) = (char)param_1;
  coprocessor_store(5,in_cr0,param_1 + 0x18c);
  piVar1 = (int *)(unaff_r4 * 0x100000);
  *piVar1 = param_2 >> 6;
  piVar1[1] = unaff_r5;
  piVar1[2] = param_1 >> 4;
  piVar1 = (int *)(unaff_r5 >> 0x17);
  *piVar1 = param_1 >> 6;
  piVar1[1] = unaff_r5;
  piVar1[2] = param_1 >> 4;
  piVar1[3] = unaff_r7;
  *(short *)(unaff_r4 + 2) = (short)(param_1 >> 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
