// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1010101、0xfffffffc。
// 名称：FUN_001eca64
// 地址：0x1eca64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001eca64(int *param_1,byte *param_2,byte *param_3,int param_4,uint param_5,int param_6)

{
  int *piVar2;
  int *piVar1;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;

  iVar7 = 1 << (param_5 & 0xff);
  if (iVar7 < 1) {
    iVar4 = iVar7 >> (param_5 + 1 & 0xff);
  }
  else {
    pbVar3 = param_3 + -1;
    pbVar8 = param_2 + -1;
    pbVar6 = pbVar3 + iVar7;
    iVar4 = iVar7;
    do {
      pbVar3 = pbVar3 + 1;
      pbVar8 = pbVar8 + 1;
      iVar4 = iVar4 + (uint)*pbVar3 + (uint)*pbVar8;
    } while (pbVar3 != pbVar6);
    iVar4 = iVar4 >> (param_5 + 1 & 0xff);
    iVar9 = 0;
    piVar5 = param_1;
    do {
      piVar1 = piVar5;
      do {
        piVar2 = piVar1 + 1;
        *piVar1 = iVar4 * 0x1010101;
        piVar1 = piVar2;
      } while ((int *)((iVar7 - 1U & 0xfffffffc) + 4 + (int)piVar5) != piVar2);
      iVar9 = iVar9 + 1;
      piVar5 = (int *)((int)piVar5 + param_4);
    } while (iVar7 != iVar9);
  }
  bVar10 = iVar7 == 0x1f;
  if (iVar7 < 0x20) {
    bVar10 = param_6 == 0;
  }
  if ((bVar10) &&
     (*(char *)param_1 = (char)((int)((uint)*param_3 + iVar4 * 2 + (uint)*param_2 + 2) >> 2),
     1 < iVar7)) {
    iVar4 = iVar4 * 3;
    pbVar3 = param_2 + iVar7 + -1;
    piVar5 = param_1;
    do {
      param_2 = param_2 + 1;
      piVar5 = (int *)((int)piVar5 + 1);
      *(char *)piVar5 = (char)((int)((uint)*param_2 + iVar4 + 2) >> 2);
    } while (pbVar3 != param_2);
    if (param_4 == 1) {
      pbVar3 = param_3 + iVar7 + -1;
      do {
        param_3 = param_3 + 1;
        param_1 = (int *)((int)param_1 + 1);
        *(char *)param_1 = (char)((int)((uint)*param_3 + iVar4 + 2) >> 2);
      } while (pbVar3 != param_3);
    }
    else {
      pbVar3 = param_3 + iVar7 + -1;
      do {
        param_1 = (int *)((int)param_1 + param_4);
        param_3 = param_3 + 1;
        *(char *)param_1 = (char)((int)((uint)*param_3 + iVar4 + 2) >> 2);
      } while (pbVar3 != param_3);
    }
  }
  return;
}
