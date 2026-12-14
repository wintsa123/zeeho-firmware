// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0024e614
// 地址：0x24e614
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0024e614(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 ushort param_7,int param_8,int param_9,int param_10,uint param_11)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;

  uVar10 = (uint)param_7;
  iVar7 = param_5 * 2;
  if (uVar10 != 0) {
    piVar5 = (int *)(param_1 + param_8 * 4);
    uVar2 = 0;
    do {
      while( true ) {
        piVar8 = (int *)(param_1 + -4);
        lVar1 = 0;
        piVar9 = (int *)(param_2 + -4);
        do {
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
          lVar1 = (longlong)*piVar9 * (longlong)*piVar8 + lVar1;
          uVar4 = (uint)lVar1;
          iVar6 = (int)((ulonglong)lVar1 >> 0x20);
        } while (piVar5 != piVar8);
        if (param_9 != 0) break;
        uVar3 = uVar2 + 1;
        piVar5 = piVar5 + 8;
        *(uint *)(param_1 + param_6 * 4) =
             (param_11 & (uVar4 >> 0xe | iVar6 << 0x12)) + (uint)*(byte *)(param_3 + uVar2 * 8);
        param_1 = param_1 + 0x20;
        uVar2 = uVar3;
        if (uVar3 == uVar10) {
          return;
        }
      }
      uVar3 = uVar2 + 1;
      piVar5 = piVar5 + 8;
      uVar11 = param_10 - 1U & param_5;
      param_5 = uVar11 + iVar7 + 1;
      uVar11 = (int)*(char *)(param_4 + uVar11) << (param_9 + 7U & 0xff);
      *(uint *)(param_1 + param_6 * 4) =
           (uint)*(byte *)(param_3 + uVar2 * 8) +
           ((uVar4 + uVar11 >> 0xe |
            (iVar6 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar4,uVar11)) * 0x40000) & param_11);
      param_1 = param_1 + 0x20;
      uVar2 = uVar3;
    } while (uVar10 != uVar3);
  }
  return;
}
