// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00324cd2
// 地址：0x324cd2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00324cd2(code *UNRECOVERED_JUMPTABLE,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r6;
  undefined4 uVar11;
  int iVar12;

  sVar2 = *(short *)(UNRECOVERED_JUMPTABLE + unaff_r5);
  sVar3 = *(short *)(unaff_r6 + unaff_r4);
  *(char *)(unaff_r6 + 0x15) = (char)sVar2;
  *(char *)(unaff_r6 + 1) = (char)UNRECOVERED_JUMPTABLE;
  *(char *)(unaff_r4 + 9) = (char)sVar3;
  *(undefined4 *)(sVar2 + 0x34) = 0x775f7965;
  *(code **)(sVar3 + 0x54) = UNRECOVERED_JUMPTABLE;
  *(code **)(UNRECOVERED_JUMPTABLE + 0x30) = UNRECOVERED_JUMPTABLE;
  *(undefined4 *)(unaff_r6 + 0x54) = param_3;
  uVar4 = (undefined1)param_2;
  *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
  sVar2 = *(short *)(unaff_r4 + sVar3);
  *(int *)(unaff_r4 + 0x34) = (int)sVar2;
  sVar3 = *(short *)(sVar2 * 2);
  *(char *)(unaff_r6 + 0x15) = (char)sVar3;
  *(char *)(unaff_r6 + 1) = (char)UNRECOVERED_JUMPTABLE;
  *(char *)(unaff_r4 + 9) = (char)sVar2;
  *(undefined4 *)(sVar3 + 0x44) = 0x775f7965;
  *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x24) = param_2;
  *(undefined1 *)(unaff_r4 + 0xd) = uVar4;
  iVar7 = unaff_r4 * 2;
  *(char *)(iVar7 + 0xd) = (char)unaff_r4;
  *(int *)(unaff_r4 + 0x54) = iVar7;
  *(char *)(unaff_r4 + 0x11) = (char)unaff_r6;
  *(char *)(unaff_r6 + 0x15) = (char)param_3;
  *(int *)(iVar7 + 0x34) = unaff_r6;
  *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
  iVar8 = unaff_r4 * 2;
  *(int *)(unaff_r6 + 0x54) = unaff_r4 << 2;
  iVar7 = (int)*(short *)(unaff_r6 + iVar8);
  *(int *)(iVar7 + 0x34) = iVar8;
  *(int *)(iVar8 + 0x54) = iVar7;
  *(int *)(iVar7 + 0x34) = iVar7 * 2;
  uVar11 = *(undefined4 *)(iVar7 + 0x14);
  *(int *)(iVar7 * 2 + 0x54) = iVar7;
  uVar5 = *(undefined4 *)(iVar7 + 0x54);
  iVar9 = iVar7 * 2;
  iVar8 = *(int *)(iVar7 + 0x74);
  *(undefined4 *)(iVar9 + 100) = uVar11;
  *(undefined4 *)(iVar9 + 0x74) = uVar5;
  iVar7 = *(int *)(iVar8 + 0x14);
  iVar12 = *(int *)(iVar9 + 0x14);
  iVar6 = (int)*(short *)(iVar12 + iVar9);
  *(int *)(iVar9 + 0x54) = iVar8;
  iVar7 = iVar7 << 1;
  iVar8 = *(int *)(iVar6 + 0x74);
  *(int *)(iVar9 + 100) = iVar12;
  *(int *)(iVar9 + 0x74) = iVar7;
  uVar5 = *(undefined4 *)(iVar8 + 0x34);
  bVar1 = *(byte *)(iVar6 + 5);
  uVar10 = (uint)bVar1;
  *(char *)(iVar8 + 9) = (char)uVar5;
  *(uint *)(iVar6 + 0x14) = uVar10;
  iVar6 = iVar6 * 2;
  iVar8 = *(int *)(iVar6 + 0x74);
  *(int *)(uVar10 + 100) = iVar12;
  *(int *)(uVar10 + 0x74) = iVar7;
  *(undefined4 *)(iVar8 + 0x44) = uVar5;
  *(byte *)(iVar6 + 0xd) = bVar1;
  *(char *)(iVar12 + 9) = (char)iVar6;
                    /* WARNING: Could not recover jumptable at 0x00324d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
