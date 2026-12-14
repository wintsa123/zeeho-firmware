// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068854
// 地址：0x68854
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00068854(undefined2 *param_1,int *param_2,int param_3,int param_4,short param_5,int param_6
                 )

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;

  if (0 < param_6) {
    piVar8 = (int *)(param_3 + -4);
    piVar7 = (int *)(param_4 + -4);
    piVar5 = param_2;
    do {
      piVar8 = piVar8 + 1;
      piVar6 = piVar5 + 1;
      piVar7 = piVar7 + 1;
      iVar3 = *piVar7;
      uVar1 = (undefined2)
              ((uint)(*piVar8 + (int)((ulonglong)((longlong)*piVar8 * (longlong)param_5) >> 0x10) *
                                -2 +
                     (int)((ulonglong)((longlong)*piVar5 * (longlong)param_5) >> 0x10) * 2) >> 0x10)
      ;
      puVar2 = param_1;
      if (iVar3 << 0x1f < 0) {
        puVar2 = param_1 + 1;
        *param_1 = uVar1;
      }
      param_1 = puVar2;
      if (iVar3 << 0x1e < 0) {
        param_1 = puVar2 + 2;
        *puVar2 = uVar1;
        puVar2[1] = uVar1;
      }
      if (iVar3 >> 2 != 0) {
        iVar3 = (iVar3 >> 2) + 1;
        puVar2 = param_1 + 4;
        do {
          puVar2[-4] = uVar1;
          puVar4 = puVar2 + 4;
          puVar2[-3] = uVar1;
          puVar2[-2] = uVar1;
          puVar2[-1] = uVar1;
          puVar2 = puVar4;
        } while (puVar4 != param_1 + iVar3 * 4);
        param_1 = param_1 + iVar3 * 4 + -4;
      }
      piVar5 = piVar6;
    } while (piVar6 != param_2 + param_6);
  }
  return;
}
