// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000304e6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003049c
// 地址：0x3049c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0003049c(byte *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;

  iVar5 = *param_4;
  iVar3 = *param_2;
  pbVar6 = param_1 + iVar3;
  if (param_3 < param_3 + iVar5) {
    pbVar2 = param_1;
    pbVar4 = param_3;
    while (iVar1 = (int)pbVar2 - (int)param_1, iVar1 + 5 < iVar3) {
      if (pbVar6 <= pbVar2) break;
      if ((*pbVar4 & 0x80) != 0) {
        *param_2 = iVar1;
        *param_4 = (int)pbVar4 - (int)param_3;
        return -1;
      }
      *pbVar2 = *pbVar4;
      if (pbVar2 + 1 == param_1 + iVar5) {
        iVar3 = (int)(pbVar4 + 1) - (int)param_3;
        goto LAB_000304e6;
      }
      pbVar2 = pbVar2 + 1;
      pbVar4 = pbVar4 + 1;
      iVar3 = *param_2;
    }
    iVar3 = (int)pbVar4 - (int)param_3;
    iVar5 = iVar1;
  }
  else {
    iVar3 = 0;
    iVar5 = 0;
  }
LAB_000304e6:
  *param_2 = iVar5;
  *param_4 = iVar3;
  return *param_2;
}
