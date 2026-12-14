// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_007ab77c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00283ef0
// 地址：0x283ef0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00283ef0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                int param_6,int param_7)

{
  byte *pbVar2;
  byte *pbVar1;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;

  if (param_5 == 0x10 && param_6 == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00283fa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*(code *)*param_1)(0,param_3,param_4);
    return iVar4;
  }
  if (param_5 == 8 && param_6 == 8) {
                    /* WARNING: Could not recover jumptable at 0x00283f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*(code *)*param_2)(0,param_3,param_4);
    return iVar4;
  }
  iVar4 = 0;
  if (0 < param_6) {
    pbVar7 = (byte *)(param_3 + param_5);
    iVar5 = iVar4;
    iVar6 = iVar4;
    do {
      if (0 < param_5) {
        pbVar3 = (byte *)(param_4 + -1 + iVar5);
        pbVar2 = (byte *)(param_3 + iVar5);
        do {
          pbVar1 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
          iVar4 = iVar4 + *(int *)(&DAT_007ab77c + ((uint)*pbVar2 - (uint)*pbVar3) * 4);
          pbVar2 = pbVar1;
        } while (pbVar7 != pbVar1);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + param_7;
      pbVar7 = pbVar7 + param_7;
    } while (param_6 != iVar6);
  }
  return iVar4;
}
