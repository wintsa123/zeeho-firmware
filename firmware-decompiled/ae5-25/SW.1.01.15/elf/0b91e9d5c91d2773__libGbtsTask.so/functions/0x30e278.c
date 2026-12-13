// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0030e278
// 地址：0x30e278
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030e278(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  short sVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 unaff_r7;
  int unaff_r8;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined2 *)(param_3 + unaff_r5 + unaff_r8) = param_4;
  iVar7 = unaff_r5 + unaff_r8 + unaff_r8 * 2;
  iVar8 = *(int *)(iVar7 + 0x20);
  DAT_0054544d = (char)iVar7;
  *(undefined4 *)(iVar8 + 0x74) = param_1;
  iVar5 = *(int *)(iVar7 + 100);
  *(int *)(iVar8 + 0x14) = iVar8;
  *(undefined4 *)(iVar8 + 0x14) = 100;
  iVar6 = *(int *)(iVar8 + 4);
  *(char *)(iVar6 + 0xc) = (char)iVar7;
  *(undefined1 *)(iVar7 + 1) = unaff_r7;
  iVar7 = *(int *)(iVar6 + 0x14);
  uVar2 = (undefined1)*(undefined4 *)(iVar6 + 100);
  *(undefined1 *)(iVar7 + 0xc) = uVar2;
  *(undefined1 *)(iVar7 + 9) = uVar2;
  uVar9 = iVar8 - 0x2d;
  *(undefined1 *)(iVar7 + 0xc) = 0x20;
  *(int *)(iVar8 + 0x27) = iVar5;
  *(uint *)(iVar8 + 0x27) = uVar9;
  *(uint *)(iVar7 + 0x14) = uVar9;
  iVar6 = _DAT_00000064;
  *(undefined4 *)(iVar8 + -9) = 0x73;
  *(char *)(iVar7 + 1) = (char)iVar6;
  bVar3 = DAT_00a0a083;
  DAT_0050504d = 0x3a;
  DAT_00505045 = (undefined1)
                 *(undefined2 *)(uVar9 * 2 + *(int *)(iVar7 + 100) + iVar6 + (uint)(0x1f < uVar9));
  DAT_00a0a08e = 0x3d;
  _DAT_0000007e = (undefined3)unaff_r8;
  DAT_00000081 = (undefined1)unaff_r8;
  _DAT_00000082 = (undefined3)((uint)unaff_r8 >> 8);
  uVar9 = (uint)DAT_00a0a083;
  DAT_00a0a086 = DAT_00505045;
  *(undefined1 *)(uVar9 + 0xd) = DAT_00000081;
  uVar4 = _DAT_01414148;
  _DAT_5f525397 = 0xa0a082;
  DAT_01414110 = bVar3;
  *(undefined1 *)(uVar9 + 0x15) = 0x43;
  iVar8 = *(int *)(uVar9 + 0x44);
  *(byte *)(iVar8 + 0xc) = bVar3;
  _DAT_5f525367 = 0x3a;
  *(char *)(iVar8 + 1) = (char)uVar4;
  DAT_a6bea0e4 = 'C';
  DAT_a6bea0e4_1._0_1_ = 'S';
  DAT_a6bea0e4_1._1_1_ = 'R';
  DAT_a6bea0e4_1._2_1_ = '_';
  *(undefined1 *)(uVar9 + 0x1d) = 0x43;
  *(char *)(uVar9 + 0x11) = (char)*(undefined4 *)(uVar9 + 100);
  *(uint *)(iVar8 + 0x44) = uVar9;
  *(undefined4 *)(iVar8 + 0x60) = 0x3a;
  iVar7 = *(int *)(iVar8 + 0x14);
  *(int *)(uVar9 + 0x54) = iVar8;
  *(undefined2 *)(uVar9 + 0x3a) = 0xa0a0;
  sVar1 = *(short *)(iVar5 * 2 + uVar9);
  *(char *)(iVar7 + 0x3a) = (char)sVar1;
  iVar6 = sVar1 * 2;
  *(undefined2 *)(iVar6 + uVar9) = 0xa0a0;
  sVar1 = *(short *)((int)sVar1 + uVar9);
  *(char *)(iVar6 + iVar7) = (char)sVar1;
  *(char *)(sVar1 + iVar7) = (char)(iVar8 << 1);
  *(undefined2 *)(iVar6 + uVar9) = 0xa0a0;
  *(char *)(iVar6 + iVar7) = (char)*(undefined2 *)((int)sVar1 + uVar9);
                    /* WARNING: Could not recover jumptable at 0x0030e37e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
