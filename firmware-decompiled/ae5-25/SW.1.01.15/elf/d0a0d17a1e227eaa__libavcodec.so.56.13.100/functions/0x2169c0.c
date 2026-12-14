// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002169c0
// 地址：0x2169c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002169c0(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;

  if ((0 < param_6) && (0 < param_5)) {
    iVar8 = param_4 * 2;
    puVar9 = (undefined1 *)(param_1 + param_5);
    pbVar2 = param_3 + param_4 + 4;
    do {
      pbVar3 = pbVar2;
      pbVar4 = pbVar2 + iVar8;
      pbVar5 = param_3 + iVar8 + 4;
      puVar6 = puVar9 + -param_5;
      pbVar1 = param_3;
      do {
        puVar7 = puVar6 + 1;
        *puVar6 = (char)((int)((uint)*pbVar1 + (uint)pbVar1[1] + (uint)pbVar1[2] + (uint)pbVar1[3] +
                               (uint)pbVar3[-4] + (uint)pbVar3[-3] + (uint)pbVar3[-2] +
                               (uint)pbVar3[-1] + (uint)pbVar5[-4] + (uint)pbVar5[-3] +
                               (uint)pbVar5[-2] + (uint)pbVar5[-1] + (uint)pbVar4[-4] +
                               (uint)pbVar4[-3] + (uint)pbVar4[-2] + (uint)pbVar4[-1] + 8) >> 4);
        pbVar3 = pbVar3 + 4;
        pbVar4 = pbVar4 + 4;
        pbVar5 = pbVar5 + 4;
        puVar6 = puVar7;
        pbVar1 = pbVar1 + 4;
      } while (puVar7 != puVar9);
      param_6 = param_6 + -1;
      pbVar2 = pbVar2 + iVar8 + iVar8;
      puVar9 = puVar9 + param_2;
      param_3 = param_3 + param_4 * 4;
    } while (param_6 != 0);
  }
  return;
}
