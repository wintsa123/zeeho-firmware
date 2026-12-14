// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a2734
// 地址：0xa2734
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a2734(int param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = 0;
  do {
    pbVar4 = param_2 + (-1 - iVar7);
    pbVar3 = (byte *)(param_3 + iVar7);
    iVar1 = 0;
    do {
      if (iVar1 == iVar7) {
        uVar2 = (ushort)*param_2;
        uVar6 = (uint)*(byte *)(param_3 + 1);
        uVar5 = (uint)param_2[1];
      }
      else if (iVar7 < iVar1) {
        uVar2 = (ushort)pbVar4[1];
        uVar6 = (uint)*pbVar4;
        uVar5 = (uint)pbVar4[2];
      }
      else {
        uVar2 = (ushort)*pbVar3;
        uVar6 = (uint)pbVar3[-1];
        uVar5 = (uint)pbVar3[1];
      }
      pbVar4 = pbVar4 + 1;
      pbVar3 = pbVar3 + -1;
      *(char *)(param_1 + iVar1) = (char)((int)((short)uVar2 * 2 + uVar6 + uVar5 + 2) >> 2);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 8);
    iVar7 = iVar7 + 1;
    param_1 = param_1 + param_4;
  } while (iVar7 != 8);
  return;
}
