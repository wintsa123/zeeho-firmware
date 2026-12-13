// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00324ca8
// 地址：0x324ca8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00324ca8(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar8;
  int in_r3;
  int unaff_r4;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int unaff_r6;
  undefined4 uVar14;
  int iVar15;
  int unaff_r7;

  uVar8 = *(undefined4 *)(unaff_r4 + 0x44);
  *(int *)(in_r3 + 0x44) = unaff_r7;
  uVar6 = (undefined1)uVar8;
  *(undefined1 *)(unaff_r4 + 0x11) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar8;
  *(undefined1 *)(unaff_r4 + 0xd) = uVar6;
  iVar11 = unaff_r4 * 2;
  *(int *)(unaff_r6 + 0x14) = unaff_r7;
  *(int *)(unaff_r6 + 0x34) = unaff_r4;
  sVar2 = *(short *)(unaff_r4 * 4);
  UNRECOVERED_JUMPTABLE = (code *)(int)sVar2;
  uVar8 = *(undefined4 *)(iVar11 + 100);
  *(int *)(unaff_r6 + 0x54) = unaff_r4;
  sVar3 = *(short *)(unaff_r6 + iVar11);
  *(char *)(unaff_r6 + 0x15) = (char)uVar8;
  *(char *)(unaff_r4 + 9) = (char)iVar11;
  sVar4 = *(short *)(unaff_r4 * 3);
  uVar6 = (undefined1)(unaff_r7 << 1);
  *(undefined1 *)(unaff_r4 + 0x15) = uVar6;
  iVar9 = *(int *)(unaff_r6 + 4);
  *(int *)(in_r3 + 0x34) = (int)sVar4;
  *(int *)(iVar11 + 0x44) = (int)sVar4;
  sVar4 = *(short *)(UNRECOVERED_JUMPTABLE + iVar9 * 2);
  sVar5 = *(short *)(unaff_r6 + iVar9);
  *(char *)(unaff_r6 + 0x15) = (char)sVar4;
  uVar7 = (undefined1)sVar2;
  *(undefined1 *)(unaff_r6 + 1) = uVar7;
  *(char *)(iVar9 + 9) = (char)sVar5;
  *(undefined4 *)(sVar4 + 0x34) = 0x775f7965;
  *(code **)(sVar5 + 0x54) = UNRECOVERED_JUMPTABLE;
  *(code **)(UNRECOVERED_JUMPTABLE + 0x30) = UNRECOVERED_JUMPTABLE;
  *(int *)(unaff_r6 + 0x54) = (int)sVar3;
  *(undefined1 *)(iVar9 + 0x11) = uVar6;
  sVar2 = *(short *)(iVar9 + sVar5);
  *(int *)(iVar9 + 0x34) = (int)sVar2;
  sVar4 = *(short *)(sVar2 * 2);
  *(char *)(unaff_r6 + 0x15) = (char)sVar4;
  *(undefined1 *)(unaff_r6 + 1) = uVar7;
  *(char *)(iVar9 + 9) = (char)sVar2;
  *(undefined4 *)(sVar4 + 0x44) = 0x775f7965;
  *(undefined1 *)(iVar9 + 0x11) = uVar6;
  *(int *)(iVar9 + 0x24) = unaff_r7 << 1;
  *(undefined1 *)(iVar9 + 0xd) = uVar6;
  iVar11 = iVar9 * 2;
  *(char *)(iVar11 + 0xd) = (char)iVar9;
  *(int *)(iVar9 + 0x54) = iVar11;
  *(char *)(iVar9 + 0x11) = (char)unaff_r6;
  *(char *)(unaff_r6 + 0x15) = (char)sVar3;
  *(int *)(iVar11 + 0x34) = unaff_r6;
  *(undefined1 *)(iVar9 + 0x11) = uVar6;
  iVar11 = iVar9 * 2;
  *(int *)(unaff_r6 + 0x54) = iVar9 << 2;
  iVar9 = (int)*(short *)(unaff_r6 + iVar11);
  *(int *)(iVar9 + 0x34) = iVar11;
  *(int *)(iVar11 + 0x54) = iVar9;
  *(int *)(iVar9 + 0x34) = iVar9 * 2;
  uVar14 = *(undefined4 *)(iVar9 + 0x14);
  *(int *)(iVar9 * 2 + 0x54) = iVar9;
  uVar8 = *(undefined4 *)(iVar9 + 0x54);
  iVar12 = iVar9 * 2;
  iVar11 = *(int *)(iVar9 + 0x74);
  *(undefined4 *)(iVar12 + 100) = uVar14;
  *(undefined4 *)(iVar12 + 0x74) = uVar8;
  iVar9 = *(int *)(iVar11 + 0x14);
  iVar15 = *(int *)(iVar12 + 0x14);
  iVar10 = (int)*(short *)(iVar15 + iVar12);
  *(int *)(iVar12 + 0x54) = iVar11;
  iVar9 = iVar9 << 1;
  iVar11 = *(int *)(iVar10 + 0x74);
  *(int *)(iVar12 + 100) = iVar15;
  *(int *)(iVar12 + 0x74) = iVar9;
  uVar8 = *(undefined4 *)(iVar11 + 0x34);
  bVar1 = *(byte *)(iVar10 + 5);
  uVar13 = (uint)bVar1;
  *(char *)(iVar11 + 9) = (char)uVar8;
  *(uint *)(iVar10 + 0x14) = uVar13;
  iVar10 = iVar10 * 2;
  iVar11 = *(int *)(iVar10 + 0x74);
  *(int *)(uVar13 + 100) = iVar15;
  *(int *)(uVar13 + 0x74) = iVar9;
  *(undefined4 *)(iVar11 + 0x44) = uVar8;
  *(byte *)(iVar10 + 0xd) = bVar1;
  *(char *)(iVar15 + 9) = (char)iVar10;
                    /* WARNING: Could not recover jumptable at 0x00324d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
