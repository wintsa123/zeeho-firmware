// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000152ce、LAB_00015370，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000152be
// 地址：0x152be
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_000152be(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *local_30;
  int *piStack_2c;
  undefined4 uStack_28;

  uStack_28 = param_3;
LAB_000152ce:
  local_30 = (int *)*param_1;
  iVar2 = *param_2;
  iVar3 = iVar2 - (int)local_30;
  if (4 < iVar3) {
    iVar8 = *local_30;
    *param_2 = iVar2 + -4;
    iVar4 = *(int *)(iVar2 + -4);
    piVar6 = (int *)(iVar2 + -8);
    iVar1 = (iVar3 >> 2) - (iVar3 >> 0x1f) >> 1;
    if (iVar4 < iVar8) {
      *(int *)(iVar2 + -4) = iVar8;
      *local_30 = iVar4;
    }
    if (iVar3 != 8) {
      iVar4 = local_30[iVar1];
      if (iVar4 < *local_30) {
        local_30[iVar1] = *local_30;
        *local_30 = iVar4;
      }
      iVar4 = *(int *)(iVar2 + -4);
      if (iVar4 < local_30[iVar1]) {
        *(int *)(iVar2 + -4) = local_30[iVar1];
        local_30[iVar1] = iVar4;
      }
      if (iVar3 != 0xc) {
        iVar3 = local_30[iVar1];
        local_30[iVar1] = *(int *)(iVar2 + -4);
        *(int *)(iVar2 + -4) = iVar3;
        piVar5 = local_30;
        do {
          iVar3 = *(int *)(iVar2 + -4);
          do {
            piStack_2c = piVar5;
            if (piVar6 <= piStack_2c) goto LAB_00015370;
            iVar1 = *piStack_2c;
            piVar5 = piStack_2c + 1;
            piVar7 = piVar6;
          } while (iVar1 < iVar3);
          while( true ) {
            if (piVar7 <= piStack_2c) goto LAB_00015370;
            piVar6 = piVar7 + -1;
            if (*piVar7 <= iVar3) break;
            piVar7 = piVar6;
          }
          *piStack_2c = *piVar7;
          *piVar7 = iVar1;
        } while( true );
      }
    }
  }
  return;
LAB_00015370:
  if (*piStack_2c < iVar3) {
    piStack_2c = piStack_2c + 1;
  }
  *(int *)(iVar2 + -4) = *piStack_2c;
  *piStack_2c = iVar3;
  piVar6 = piStack_2c + 1;
  FUN_000152be(&local_30,&piStack_2c,param_3,0);
  iVar2 = *param_2;
  *param_1 = piVar6;
  *param_2 = iVar2 + 4;
  goto LAB_000152ce;
}
