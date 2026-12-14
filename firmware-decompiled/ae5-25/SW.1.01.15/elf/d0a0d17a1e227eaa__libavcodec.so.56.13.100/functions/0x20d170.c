// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0020d170
// 地址：0x20d170
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020d170(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;

  iVar5 = (uint)*param_2 + param_2[1] + 2;
  pbVar7 = param_2 + param_3;
  iVar6 = param_2[1] + 2 + (uint)param_2[2];
  if (0 < param_4) {
    if (param_3 != 1) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 2;
        iVar4 = (uint)*pbVar7 + (uint)pbVar7[1];
        iVar3 = (uint)pbVar7[1] + (uint)pbVar7[2];
        *param_1 = (char)(iVar5 + iVar4 >> 2);
        param_1[1] = (char)(iVar6 + iVar3 >> 2);
        pbVar1 = pbVar7 + param_3 + 1;
        pbVar2 = pbVar7 + param_3 + 2;
        iVar5 = (uint)pbVar7[param_3] + *pbVar1 + 2;
        pbVar7 = pbVar7 + param_3 * 2;
        iVar6 = *pbVar1 + 2 + (uint)*pbVar2;
        param_1[param_3] = (char)(iVar4 + iVar5 >> 2);
        param_1[param_3 + 1] = (char)(iVar3 + iVar6 >> 2);
        param_1 = param_1 + param_3 * 2;
      } while (iVar8 < param_4);
      return;
    }
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 2;
      iVar3 = (uint)*pbVar7 + (uint)pbVar7[1];
      iVar4 = (uint)pbVar7[1] + (uint)pbVar7[2];
      *param_1 = (char)(iVar5 + iVar3 >> 2);
      param_1[1] = (char)(iVar6 + iVar4 >> 2);
      iVar6 = pbVar7[2] + 2;
      iVar5 = (uint)pbVar7[1] + iVar6;
      iVar6 = iVar6 + (uint)pbVar7[3];
      param_1[1] = (char)(iVar3 + iVar5 >> 2);
      param_1 = param_1 + 2;
      *param_1 = (char)(iVar4 + iVar6 >> 2);
      pbVar7 = pbVar7 + 2;
    } while (iVar8 < param_4);
  }
  return;
}
