// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x27f6、0x29f6、0xfffffc00。
// 名称：FUN_00188430
// 地址：0x188430
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00188430(undefined2 *param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  uint uVar8;

  param_5 = param_5 >> 1;
  psVar7 = (short *)(param_3 + param_5 * -4);
  *param_2 = psVar7[-2] + psVar7[3] + -0x27f6 + (psVar7[1] + *psVar7) * 0x14 +
             (psVar7[2] + psVar7[-1]) * -5;
  param_2[1] = psVar7[-1] + psVar7[4] + -0x27f6 + (psVar7[2] + psVar7[1]) * 0x14 +
               (psVar7[3] + *psVar7) * -5;
  param_2[4] = psVar7[param_5 + 3] + psVar7[param_5 + -2] + -0x27f6 +
               (psVar7[param_5] + psVar7[param_5 + 1]) * 0x14 +
               (psVar7[param_5 + -1] + psVar7[param_5 + 2]) * -5;
  param_2[5] = psVar7[param_5 + 4] + psVar7[param_5 + -1] + -0x27f6 +
               (psVar7[param_5 + 2] + psVar7[param_5 + 1]) * 0x14 +
               (psVar7[param_5 + 3] + psVar7[param_5]) * -5;
  param_2[8] = psVar7[param_5 * 2 + 3] + psVar7[param_5 * 2 + -2] + -0x27f6 +
               (psVar7[param_5 * 2] + psVar7[param_5 * 2 + 1]) * 0x14 +
               (psVar7[param_5 * 2 + -1] + psVar7[param_5 * 2 + 2]) * -5;
  param_2[9] = psVar7[param_5 * 2 + 4] + psVar7[param_5 * 2 + -1] + -0x27f6 +
               (psVar7[param_5 * 2 + 2] + psVar7[param_5 * 2 + 1]) * 0x14 +
               (psVar7[param_5 * 2 + 3] + psVar7[param_5 * 2]) * -5;
  param_2[0xc] = psVar7[param_5 * 3 + 3] + psVar7[param_5 * 3 + -2] + -0x27f6 +
                 (psVar7[param_5 * 3] + psVar7[param_5 * 3 + 1]) * 0x14 +
                 (psVar7[param_5 * 3 + -1] + psVar7[param_5 * 3 + 2]) * -5;
  param_2[0xd] = psVar7[param_5 * 3 + -1] + psVar7[param_5 * 3 + 4] + -0x27f6 +
                 (psVar7[param_5 * 3 + 2] + psVar7[param_5 * 3 + 1]) * 0x14 +
                 (psVar7[param_5 * 3] + psVar7[param_5 * 3 + 3]) * -5;
  param_2[0x10] =
       psVar7[param_5 * 4 + 3] + psVar7[param_5 * 4 + -2] + -0x27f6 +
       (psVar7[param_5 * 4] + psVar7[param_5 * 4 + 1]) * 0x14 +
       (psVar7[param_5 * 4 + -1] + psVar7[param_5 * 4 + 2]) * -5;
  param_2[0x11] =
       psVar7[param_5 * 4 + 4] + psVar7[param_5 * 4 + -1] + -0x27f6 +
       (psVar7[param_5 * 4 + 1] + psVar7[param_5 * 4 + 2]) * 0x14 +
       (psVar7[param_5 * 4] + psVar7[param_5 * 4 + 3]) * -5;
  param_2[0x14] =
       psVar7[param_5 * 5 + 3] + psVar7[param_5 * 5 + -2] + -0x27f6 +
       (psVar7[param_5 * 5] + psVar7[param_5 * 5 + 1]) * 0x14 +
       (psVar7[param_5 * 5 + -1] + psVar7[param_5 * 5 + 2]) * -5;
  param_2[0x15] =
       psVar7[param_5 * 5 + -1] + psVar7[param_5 * 5 + 4] + -0x27f6 +
       (psVar7[param_5 * 5 + 2] + psVar7[param_5 * 5 + 1]) * 0x14 +
       (psVar7[param_5 * 5 + 3] + psVar7[param_5 * 5]) * -5;
  sVar6 = psVar7[param_5 * 6 + -2] + psVar7[param_5 * 6 + 3] + -0x27f6 +
          (psVar7[param_5 * 6] + psVar7[param_5 * 6 + 1]) * 0x14 +
          (psVar7[param_5 * 6 + -1] + psVar7[param_5 * 6 + 2]) * -5;
  param_2[0x18] = sVar6;
  sVar1 = param_2[4];
  sVar2 = param_2[8];
  sVar3 = param_2[0xc];
  sVar4 = param_2[0x10];
  param_2[0x19] =
       psVar7[param_5 * 6 + 4] + psVar7[param_5 * 6 + -1] + -0x27f6 +
       (psVar7[param_5 * 6 + 1] + psVar7[param_5 * 6 + 2]) * 0x14 +
       (psVar7[param_5 * 6] + psVar7[param_5 * 6 + 3]) * -5;
  sVar5 = param_2[0x14];
  uVar8 = (sVar4 + 0x27f6 + sVar1 + 0x27f6) * -5 + (sVar3 + 0x27f6 + sVar2 + 0x27f6) * 0x14 +
          (int)*param_2 + sVar5 + 0x27f6 + 0x29f6 >> 10;
  if ((uVar8 & 0xfffffc00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x3ff;
  }
  *param_1 = (short)uVar8;
  uVar8 = (sVar2 + 0x27f6 + sVar5 + 0x27f6) * -5 + (sVar3 + 0x27f6 + sVar4 + 0x27f6) * 0x14 +
          sVar1 + 0x27f6 + (int)sVar6 + 0x29f6 >> 10;
  if ((uVar8 & 0xfffffc00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x3ff;
  }
  param_1[(int)param_4 >> 1] = (short)uVar8;
  sVar1 = param_2[0x11];
  sVar2 = param_2[5];
  sVar3 = param_2[0xd];
  sVar4 = param_2[9];
  sVar5 = param_2[0x15];
  sVar6 = param_2[0x19];
  uVar8 = (sVar4 + 0x27f6 + sVar3 + 0x27f6) * 0x14 + (sVar2 + 0x27f6 + sVar1 + 0x27f6) * -5 +
          (int)param_2[1] + sVar5 + 0x27f6 + 0x29f6 >> 10;
  if ((uVar8 & 0xfffffc00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x3ff;
  }
  param_1[1] = (short)uVar8;
  uVar8 = (sVar3 + 0x27f6 + sVar1 + 0x27f6) * 0x14 + (sVar4 + 0x27f6 + sVar5 + 0x27f6) * -5 +
          sVar2 + 0x27f6 + (int)sVar6 + 0x29f6 >> 10;
  if ((uVar8 & 0xfffffc00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x3ff;
  }
  *(short *)((int)param_1 + (param_4 & 0xfffffffe) + 2) = (short)uVar8;
  return;
}
