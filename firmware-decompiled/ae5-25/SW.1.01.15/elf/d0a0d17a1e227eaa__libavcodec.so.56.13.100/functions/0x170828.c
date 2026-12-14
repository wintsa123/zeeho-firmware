// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00170828
// 地址：0x170828
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00170828(short *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  uVar8 = param_3 & 0xfffffffe;
  iVar6 = (int)param_3 >> 1;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar10 = param_2[1];
  sVar4 = param_1[-1] + (short)*param_2;
  uVar9 = param_2[2];
  uVar7 = param_2[3];
  *param_1 = sVar4;
  sVar4 = sVar4 + (short)uVar10;
  uVar10 = param_2[4];
  param_1[1] = sVar4;
  sVar4 = sVar4 + (short)uVar9;
  iVar5 = uVar8 * 3;
  param_1[2] = sVar4;
  param_1[3] = sVar4 + (short)uVar7;
  uVar7 = param_2[5];
  sVar4 = *(short *)((int)param_1 + (uVar8 - 2)) + (short)uVar10;
  uVar10 = param_2[8];
  param_1[iVar6] = sVar4;
  sVar4 = sVar4 + (short)uVar7;
  uVar9 = param_2[6];
  uVar7 = param_2[7];
  *(short *)((int)param_1 + uVar8 + 2) = sVar4;
  sVar4 = sVar4 + (short)uVar9;
  *(short *)((int)param_1 + uVar8 + 4) = sVar4;
  *(short *)((int)param_1 + uVar8 + 6) = sVar4 + (short)uVar7;
  uVar7 = param_2[9];
  sVar4 = param_1[uVar8 - 1] + (short)uVar10;
  *(short *)((int)param_1 + iVar6 * 2 + uVar8) = sVar4;
  sVar4 = sVar4 + (short)uVar7;
  uVar9 = param_2[10];
  uVar7 = param_2[0xb];
  param_1[uVar8 + 1] = sVar4;
  sVar4 = sVar4 + (short)uVar9;
  uVar9 = param_2[0xc];
  param_1[uVar8 + 2] = sVar4;
  param_1[uVar8 + 3] = sVar4 + (short)uVar7;
  uVar7 = param_2[0xd];
  sVar4 = *(short *)((int)param_1 + iVar5 + -2) + (short)uVar9;
  param_1[uVar8 + iVar6] = sVar4;
  sVar4 = sVar4 + (short)uVar7;
  *(short *)((int)param_1 + iVar5 + 2) = sVar4;
  uVar7 = param_2[0xf];
  sVar4 = sVar4 + (short)param_2[0xe];
  *(short *)((int)param_1 + iVar5 + 4) = sVar4;
  *(short *)((int)param_1 + iVar5 + 6) = sVar4 + (short)uVar7;
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = 0;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  param_2[8] = 0;
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  param_2[0xc] = 0;
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = uVar3;
  return;
}
