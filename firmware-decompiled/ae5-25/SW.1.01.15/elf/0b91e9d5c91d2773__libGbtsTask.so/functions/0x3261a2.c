// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003261a2
// 地址：0x3261a2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003261a2(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  uint uVar7;
  int unaff_r6;
  undefined4 uVar8;
  code *UNRECOVERED_JUMPTABLE;

  *(char *)(unaff_r4 + 1) = (char)unaff_r5;
  *(undefined1 *)(unaff_r4 + 9) = param_2;
  sVar1 = *(short *)(unaff_r4 + unaff_r5);
  *(undefined4 *)(unaff_r6 + 0x14) = param_1;
  *(int *)(unaff_r6 + 0x34) = unaff_r4;
  iVar3 = sVar1 * 2;
  *(undefined4 *)(unaff_r6 + 0x54) = param_4;
  *(int *)(sVar1 + 0x44) = unaff_r6;
  uVar7 = (uint)*(byte *)(unaff_r4 + 1);
  iVar5 = (int)*(short *)(unaff_r6 + uVar7);
  iVar4 = *(int *)(iVar5 + 0x54);
  iVar6 = iVar5 * 2;
  *(int *)(unaff_r6 + 0x54) = iVar4;
  *(int *)(uVar7 + 0x44) = unaff_r6;
  uVar8 = *(undefined4 *)(iVar4 + 4);
  *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x44) = uVar8;
  *(int *)(unaff_r6 + 0x54) = unaff_r6;
  sVar1 = *(short *)(unaff_r6 + uVar7);
  iVar4 = *(int *)(iVar6 + 100);
  *(undefined4 *)(iVar6 + 0x54) = uVar8;
  *(undefined4 *)(*(int *)(iVar6 + 4) + 0x24) = uVar8;
  uVar2 = (undefined1)iVar4;
  *(undefined1 *)(iVar6 + 0x15) = uVar2;
  *(char *)(iVar6 + 9) = (char)iVar6;
  *(undefined1 *)(iVar6 + 0x11) = uVar2;
  iVar5 = iVar5 * 4;
  *(char *)(sVar1 + iVar4) = (char)sVar1;
  sVar1 = *(short *)(iVar4 + iVar5);
  *(int *)(iVar3 + iVar4) = iVar5;
  *(undefined1 *)(iVar3 + iVar4) = uVar2;
  *(short *)(sVar1 + iVar5) = (short)uVar8;
                    /* WARNING: Could not recover jumptable at 0x003261e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x30001);
  return;
}
