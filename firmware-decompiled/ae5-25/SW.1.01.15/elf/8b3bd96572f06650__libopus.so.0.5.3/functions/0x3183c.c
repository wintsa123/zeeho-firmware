// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003183c
// 地址：0x3183c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0003183c(short *param_1,int param_2,short param_3,short param_4,undefined4 param_5,
                 int param_6,int param_7,short *param_8,undefined4 param_9)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  short *psVar9;
  short *psVar8;

  iVar2 = FUN_00036c28(48000,param_9);
  iVar3 = FUN_00036c28(param_5,iVar2);
  if (param_7 == 1) {
    if (0 < iVar3) {
      puVar7 = (undefined2 *)(param_2 + -2);
      psVar8 = param_1;
      do {
        psVar9 = psVar8 + 1;
        sVar1 = *param_8;
        param_8 = param_8 + iVar2;
        sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
        puVar7 = puVar7 + 1;
        *puVar7 = (short)((int)(short)((int)(short)(0x7fff - sVar1) * (int)param_3 +
                                       (int)sVar1 * (int)param_4 >> 0xf) * (int)*psVar8 >> 0xf);
        psVar8 = psVar9;
      } while (psVar9 != param_1 + iVar3);
    }
  }
  else if (0 < iVar3) {
    iVar4 = 0;
    do {
      sVar1 = *param_8;
      param_8 = param_8 + iVar2;
      sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
      sVar1 = (short)((uint)(((int)(short)(0x7fff - sVar1) * (int)param_3 +
                             (int)sVar1 * (int)param_4) * 2) >> 0x10);
      *(short *)(param_2 + iVar4 * 4) = (short)((int)sVar1 * (int)param_1[iVar4 * 2] >> 0xf);
      *(short *)(param_2 + 2 + iVar4 * 4) = (short)((int)sVar1 * (int)param_1[iVar4 * 2 + 1] >> 0xf)
      ;
      iVar4 = iVar4 + 1;
    } while (iVar3 != iVar4);
  }
  iVar4 = 0;
  iVar2 = param_7 * 2 * iVar3;
  do {
    if (iVar3 < param_6) {
      iVar5 = iVar2;
      iVar6 = iVar3;
      do {
        iVar6 = iVar6 + 1;
        *(short *)(param_2 + iVar5) =
             (short)((int)param_4 * (int)*(short *)((int)param_1 + iVar5) >> 0xf);
        iVar5 = iVar5 + param_7 * 2;
      } while (param_6 != iVar6);
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 2;
  } while (iVar4 < param_7);
  return;
}
