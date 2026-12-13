// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003038d0
// 地址：0x3038d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003038d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_r6;
  int unaff_r8;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (int)_DAT_00000118;
  *(char *)(param_2 + 0xa0) = (char)param_2;
  *(undefined2 *)(param_2 * 2) = unaff_r6;
  *(int *)(param_2 + 0xa0) = iVar1;
  *(int *)(iVar1 + param_2 + unaff_r8) = (int)*(char *)(param_2 + unaff_r8 + 0x78);
                    /* WARNING: Could not recover jumptable at 0x00303908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xa0,0x58343025);
  return;
}
