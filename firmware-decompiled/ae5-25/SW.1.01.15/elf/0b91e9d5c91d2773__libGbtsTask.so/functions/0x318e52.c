// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00318e52
// 地址：0x318e52
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00318e52(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = (undefined2)param_3;
  *(undefined2 *)(param_1 + unaff_r5) = uVar1;
  *(undefined1 *)(unaff_r6 + 9) = 0x4c;
  *(undefined2 *)(unaff_r5 + 0x6e) = uVar1;
  *(int *)(unaff_r5 + 0x14) = unaff_r5;
  iVar2 = *(int *)(unaff_r5 + 100);
  *(undefined2 *)(unaff_r5 + 0x4c) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x4c) = unaff_r7;
  *(undefined1 *)(iVar2 + 0x4c) = param_4;
  *(byte *)(iVar2 * 2) = (byte)unaff_r5 | 9;
                    /* WARNING: Could not recover jumptable at 0x00318e7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x4c,iVar2,param_3 + -0x44);
  return;
}
