// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002450a8
// 地址：0x2450a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002450a8(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = 0;
  iVar6 = 0;
  iVar7 = 1;
  do {
    param_3 = param_3 + 1;
    uVar2 = (uint)*param_3;
    if (uVar2 != 0) {
      pbVar4 = (byte *)(iVar6 + -1 + param_4);
      iVar5 = iVar3 + uVar2;
      do {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
        *(char *)(param_1 + (uint)bVar1) = (char)iVar7;
        *(short *)(param_2 + (uint)bVar1 * 2) = (short)iVar3;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
      iVar6 = iVar6 + uVar2;
    }
    iVar7 = iVar7 + 1;
    iVar3 = iVar3 << 1;
  } while (iVar7 != 0x11);
  return;
}
