// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00312b44
// 地址：0x312b44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00312b44(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(unaff_r6 + 0x74);
  *(int *)(iVar1 + 0x60) = param_1;
  iVar1 = *(int *)(iVar1 + 0x44);
  *(undefined4 *)(unaff_r6 + 0x54) = param_4;
  iVar1 = (int)*(char *)(param_1 + iVar1);
  *(undefined4 *)(unaff_r5 + param_1) = unaff_r7;
  *(char *)(param_1 + iVar1) = (char)param_4;
  *(char *)(iVar1 * 2) = (char)unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x00312b66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,iVar1,param_3 + -0x44);
  return;
}
