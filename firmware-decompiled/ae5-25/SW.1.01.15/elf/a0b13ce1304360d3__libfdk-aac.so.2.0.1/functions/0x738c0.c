// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000738c0
// 地址：0x738c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000738c0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;

  if (0 < param_6) {
    pbVar8 = (byte *)(param_2 + -1);
    piVar9 = (int *)(param_3 + -4);
    pbVar10 = pbVar8 + param_6;
    uVar3 = 0;
    do {
      pbVar8 = pbVar8 + 1;
      uVar11 = (uint)*pbVar8;
      if (uVar3 < uVar11) {
        iVar4 = uVar3 << 3;
        uVar2 = 0;
        do {
          if (param_4 < param_5) {
            piVar5 = (int *)(param_1 + param_4 * 4);
            do {
              piVar6 = piVar5 + 1;
              uVar3 = *(uint *)(*piVar5 + iVar4);
              uVar7 = *(uint *)(*piVar5 + iVar4 + 4);
              if ((int)uVar3 < 0) {
                uVar3 = -uVar3;
              }
              uVar1 = (int)uVar7 >> 0x1f;
              uVar2 = uVar2 | uVar3 | (uVar7 ^ uVar1) - uVar1;
              piVar5 = piVar6;
            } while ((int *)(param_1 + param_5 * 4) != piVar6);
          }
          iVar4 = iVar4 + 8;
        } while (uVar11 * 8 != iVar4);
        uVar3 = uVar11;
      }
      else {
        uVar2 = 0;
      }
      piVar9 = piVar9 + 1;
      *piVar9 = -(LZCOUNT(uVar2) - 1U & ~((int)(LZCOUNT(uVar2) - 1U) >> 0x1f));
    } while (pbVar8 != pbVar10);
  }
  return;
}
