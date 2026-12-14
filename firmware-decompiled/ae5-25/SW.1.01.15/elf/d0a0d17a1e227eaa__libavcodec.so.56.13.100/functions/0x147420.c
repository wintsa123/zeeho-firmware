// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00147420
// 地址：0x147420
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00147420(int param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  param_3 = param_3 >> 1;
  iVar9 = (8 - param_6) * (8 - param_5);
  iVar5 = param_5 * (8 - param_6);
  iVar8 = param_6 * (8 - param_5);
  if (param_6 * param_5 == 0) {
    iVar5 = iVar5 + iVar8;
    if (iVar5 == 0) {
      if (0 < param_4) {
        iVar5 = 0;
        iVar8 = 0;
        do {
          iVar5 = iVar5 + 1;
          *(short *)(param_1 + iVar8) =
               (short)((int)((uint)*(ushort *)(param_1 + iVar8) +
                             ((int)(iVar9 * (uint)*(ushort *)((int)param_2 + iVar8) + 0x20) >> 6) +
                            1) >> 1);
          iVar8 = iVar8 + param_3 * 2;
        } while (param_4 != iVar5);
        return;
      }
    }
    else {
      iVar6 = param_3;
      if (iVar8 == 0) {
        iVar6 = 1;
      }
      if (0 < param_4) {
        iVar8 = 0;
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          *(short *)(param_1 + iVar8) =
               (short)((int)((uint)*(ushort *)(param_1 + iVar8) +
                             ((int)(iVar5 * (uint)*(ushort *)((int)param_2 + iVar8 + iVar6 * 2) +
                                    iVar9 * (uint)*(ushort *)((int)param_2 + iVar8) + 0x20) >> 6) +
                            1) >> 1);
          iVar8 = iVar8 + param_3 * 2;
        } while (param_4 != iVar7);
        return;
      }
    }
  }
  else if (0 < param_4) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      puVar2 = param_2 + 1;
      iVar7 = iVar7 + 1;
      uVar4 = *param_2;
      puVar1 = param_2 + param_3;
      puVar3 = param_2 + param_3 + 1;
      param_2 = param_2 + param_3;
      *(short *)(param_1 + iVar6) =
           (short)((int)((uint)*(ushort *)(param_1 + iVar6) +
                         ((int)(param_6 * param_5 * (uint)*puVar3 +
                                iVar8 * (uint)*puVar1 + iVar9 * (uint)uVar4 + iVar5 * (uint)*puVar2
                               + 0x20) >> 6) + 1) >> 1);
      iVar6 = iVar6 + param_3 * 2;
    } while (param_4 != iVar7);
  }
  return;
}
