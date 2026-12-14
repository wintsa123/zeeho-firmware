// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00370414
// 地址：0x370414
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00370414(char *param_1,byte *param_2,byte *param_3,int param_4,byte *param_5,byte *param_6,
                 int param_7,int param_8,int param_9)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;

  if (param_9 != 0) {
    pbVar2 = param_2;
    do {
      pbVar1 = pbVar2 + 1;
      iVar3 = (uint)*pbVar2 + ((int)(param_4 * ((uint)*param_3 - (uint)*pbVar2)) >> 0x10);
      *param_1 = (char)iVar3 +
                 (char)(param_8 * (((uint)*param_5 +
                                   ((int)(param_7 * ((uint)*param_6 - (uint)*param_5)) >> 0x10)) -
                                  iVar3) >> 0x10);
      param_1 = param_1 + 1;
      pbVar2 = pbVar1;
      param_3 = param_3 + 1;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
    } while (pbVar1 != param_2 + param_9);
  }
  return;
}
