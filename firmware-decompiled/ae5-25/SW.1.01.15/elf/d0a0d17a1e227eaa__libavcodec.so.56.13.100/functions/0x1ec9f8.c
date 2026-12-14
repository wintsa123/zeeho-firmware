// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_001ec9f8
// 地址：0x1ec9f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ec9f8(int param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;

  iVar3 = 0;
  puVar6 = (undefined1 *)(param_1 + -1);
  pbVar4 = param_3;
  do {
    iVar5 = 0x1f - iVar3;
    iVar3 = iVar3 + 1;
    iVar1 = 0;
    puVar2 = puVar6;
    pbVar7 = (byte *)(param_2 + -1);
    do {
      iVar8 = 0x1f - iVar1;
      iVar1 = iVar1 + 1;
      pbVar7 = pbVar7 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (char)((int)(iVar3 * (uint)param_3[0x20] +
                             iVar5 * (uint)*pbVar7 +
                             iVar8 * (uint)*pbVar4 + iVar1 * (uint)*(byte *)(param_2 + 0x20) + 0x20)
                      >> 6);
    } while (iVar1 != 0x20);
    puVar6 = puVar6 + param_4;
    pbVar4 = pbVar4 + 1;
  } while (iVar3 != 0x20);
  return;
}
