// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032574c
// 地址：0x32574c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032574c(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_lr;

  *(undefined1 *)(unaff_r6 + unaff_r5) = param_3;
  *(char *)(unaff_r4 + 9) = (char)param_2;
  iVar4 = unaff_r4 + unaff_lr;
  *(undefined1 *)(unaff_r6 + 0x19) = param_3;
  *(int *)(param_1 + 0x54) = unaff_r7;
  *(char *)(unaff_r6 + param_2) = (char)iVar4;
  *(short *)(unaff_r7 + unaff_r5) = (short)param_1;
  *(int *)(unaff_r6 + 0x14) = param_1;
  *(undefined4 *)(iVar4 + 0x54) = param_4;
  *(int *)(param_1 + 0x40) = param_1;
  *(int *)(unaff_r6 + 0x54) = unaff_r6;
  sVar2 = *(short *)(unaff_r6 + unaff_r5);
  *(char *)(param_1 + 0xd) = (char)param_4;
  uVar3 = (undefined1)sVar2;
  *(undefined1 *)(unaff_r6 + unaff_r5) = uVar3;
  *(char *)(iVar4 + 9) = (char)param_2;
  *(undefined1 *)(unaff_r6 + 0x19) = uVar3;
  uVar1 = *(undefined1 *)(sVar2 + 1);
  *(char *)(unaff_r6 + 9) = (char)param_4;
  *(int *)(sVar2 + 0x14) = unaff_r5;
  *(undefined1 *)(unaff_r6 + 0x11) = uVar3;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return;
}
