// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022826c、FUN_00227cf4，包含循环遍历，读写参数对象字段。
// 名称：FUN_0022b920
// 地址：0x22b920
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022b920(short *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  short *psVar9;
  short local_a8 [66];

  FUN_0022826c(local_a8,param_2,param_4,param_5);
  FUN_00227cf4(local_a8,param_3,param_4,param_6);
  psVar8 = local_a8;
  do {
    psVar9 = psVar8 + 8;
    sVar1 = psVar8[1];
    sVar2 = psVar8[2];
    sVar3 = psVar8[3];
    sVar4 = psVar8[4];
    sVar5 = psVar8[5];
    sVar6 = psVar8[6];
    sVar7 = psVar8[7];
    *param_1 = *param_1 + (*psVar8 >> 1);
    param_1[1] = param_1[1] + (sVar1 >> 1);
    param_1[2] = param_1[2] + (sVar2 >> 1);
    param_1[3] = param_1[3] + (sVar3 >> 1);
    param_1[4] = param_1[4] + (sVar4 >> 1);
    param_1[5] = param_1[5] + (sVar5 >> 1);
    param_1[6] = param_1[6] + (sVar6 >> 1);
    param_1[7] = param_1[7] + (sVar7 >> 1);
    param_1 = param_1 + param_4;
    psVar8 = psVar9;
  } while (local_a8 + 0x40 != psVar9);
  return;
}
