// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28、FUN_0001ada4、FUN_0001afb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031dac
// 地址：0x31dac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00031dac(short *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  short extraout_var;
  int iVar13;
  short *psVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;

  iVar11 = FUN_00036c28(param_3);
  iVar13 = iVar11;
  if (iVar11 < 0x32) {
    iVar13 = 0x32;
  }
  sVar7 = FUN_00036c28(0xc7fe7,iVar13);
  sVar7 = 0x7fff - sVar7;
  if (param_2 < 4) {
    iVar18 = 0;
    iVar13 = 0;
    iVar19 = 0;
  }
  else {
    iVar18 = 0;
    iVar13 = 0;
    iVar19 = 0;
    psVar14 = param_1;
    do {
      sVar8 = psVar14[2];
      psVar15 = psVar14 + 8;
      sVar9 = psVar14[3];
      sVar10 = *psVar14;
      sVar1 = psVar14[4];
      sVar2 = psVar14[1];
      sVar3 = psVar14[5];
      sVar4 = psVar14[6];
      sVar5 = psVar14[7];
      iVar19 = iVar19 + (((int)sVar8 * (int)sVar8 >> 2) + ((int)sVar10 * (int)sVar10 >> 2) +
                         ((int)sVar1 * (int)sVar1 >> 2) + ((int)sVar4 * (int)sVar4 >> 2) >> 10);
      iVar13 = iVar13 + (((int)sVar8 * (int)sVar9 >> 2) + ((int)sVar10 * (int)sVar2 >> 2) +
                         ((int)sVar1 * (int)sVar3 >> 2) + ((int)sVar4 * (int)sVar5 >> 2) >> 10);
      iVar18 = iVar18 + (((int)sVar9 * (int)sVar9 >> 2) + ((int)sVar2 * (int)sVar2 >> 2) +
                         ((int)sVar3 * (int)sVar3 >> 2) + ((int)sVar5 * (int)sVar5 >> 2) >> 10);
      psVar14 = psVar15;
    } while (param_1 + (param_2 - 4U >> 2) * 8 + 8 != psVar15);
  }
  uVar12 = *param_4 +
           (int)((ulonglong)((longlong)(int)(iVar19 - *param_4) * (longlong)sVar7) >> 0x10) * 2;
  uVar16 = param_4[2] +
           (int)((ulonglong)((longlong)(int)(iVar18 - param_4[2]) * (longlong)sVar7) >> 0x10) * 2;
  uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  param_4[2] = uVar16;
  if ((int)uVar16 < (int)uVar12) {
    uVar16 = uVar12;
  }
  uVar17 = param_4[1] +
           (int)((ulonglong)((longlong)(int)(iVar13 - param_4[1]) * (longlong)sVar7) >> 0x10) * 2;
  *param_4 = uVar12;
  param_4[1] = uVar17 & ~((int)uVar17 >> 0x1f);
  if ((int)uVar16 < 0xd3) {
    sVar7 = *(short *)((int)param_4 + 0xe);
  }
  else {
    sVar7 = FUN_0001ada4();
    sVar8 = FUN_0001ada4(param_4[2]);
    sVar9 = FUN_0001ada4((int)sVar7);
    sVar10 = FUN_0001ada4((int)sVar8);
    uVar16 = (int)sVar7 * (int)sVar8;
    if ((int)param_4[1] <= (int)uVar16) {
      uVar16 = param_4[1];
    }
    param_4[1] = uVar16;
    FUN_0001afb0(uVar16,(int)sVar7 * (int)sVar8 + 1);
    iVar13 = (int)sVar9 - (int)sVar10;
    uVar6 = (ushort)(iVar13 >> 0x1f);
    sVar7 = FUN_0001ada4(0x40000000 - (int)extraout_var * (int)extraout_var);
    sVar8 = FUN_00036c28((short)(((ushort)iVar13 ^ uVar6) - uVar6) * 0x7fff,sVar9 + 1 + (int)sVar10)
    ;
    uVar16 = param_4[3];
    sVar8 = FUN_00036c28(((int)sVar7 * (int)sVar8 * 2 >> 0x10) - (int)(short)uVar16,iVar11);
    sVar7 = *(short *)((int)param_4 + 0xe);
    sVar8 = (short)uVar16 + sVar8;
    *(short *)(param_4 + 3) = sVar8;
    iVar13 = FUN_00036c28(0xfffffd71,iVar11);
    iVar13 = sVar7 + iVar13;
    if (iVar13 < sVar8) {
      iVar13 = (int)sVar8;
    }
    sVar7 = (short)iVar13;
    *(short *)((int)param_4 + 0xe) = sVar7;
  }
  if (sVar7 * 0x14 < 0x8000) {
    iVar13 = (int)(short)(sVar7 * 0x14);
  }
  else {
    iVar13 = 0x7fff;
  }
  return iVar13;
}
