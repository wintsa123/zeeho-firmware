// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41badef8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baca40
// 地址：0x41baca40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baca40(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_50 [5];
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  cVar1 = *(char *)(param_3 + 0x28);
  piVar7 = local_50;
  piVar8 = local_50;
  if (cVar1 == '\x02') {
    iVar4 = *(int *)(param_3 + 8);
    iVar5 = *(int *)(param_3 + 0xc);
    iVar3 = *(int *)(*param_1 + 8);
    iVar2 = *(int *)(param_3 + 0x10);
    iVar6 = iVar3 + iVar4 * 8;
    iVar10 = iVar3 + iVar5 * 8;
    iVar9 = iVar3 + iVar2 * 8;
    local_50[0] = *(int *)(iVar6 + 4) - *(int *)(iVar10 + 4);
    local_50[1] = *(int *)(iVar3 + iVar5 * 8) - *(int *)(iVar3 + iVar4 * 8);
    local_50[2] = *(int *)(iVar10 + 4) - *(int *)(iVar9 + 4);
    local_50[3] = *(int *)(iVar3 + iVar2 * 8) - *(int *)(iVar3 + iVar5 * 8);
    iVar5 = 0;
    local_50[4] = *(int *)(iVar9 + 4) - *(int *)(iVar6 + 4);
    iStack_3c = *(int *)(iVar3 + iVar4 * 8) - *(int *)(iVar3 + iVar2 * 8);
    do {
      if ((*piVar8 != 0) || (piVar8[1] != 0)) {
        FUN_41badef8(param_2,piVar8);
      }
      iVar5 = iVar5 + 1;
      piVar8 = piVar8 + 2;
    } while (iVar5 != 3);
  }
  else if (cVar1 == '\x03') {
    iVar3 = *(int *)(param_3 + 0xc);
    iVar2 = *(int *)(param_3 + 8);
    iVar5 = *(int *)(*param_1 + 8);
    iVar6 = *(int *)(param_3 + 0x10);
    iVar11 = iVar5 + iVar2 * 8;
    iVar9 = iVar5 + iVar3 * 8;
    iVar12 = iVar5 + iVar6 * 8;
    iVar4 = *(int *)(param_3 + 0x14);
    local_50[0] = *(int *)(iVar11 + 4) - *(int *)(iVar9 + 4);
    local_50[1] = *(int *)(iVar5 + iVar3 * 8) - *(int *)(iVar5 + iVar2 * 8);
    iVar10 = iVar5 + iVar4 * 8;
    local_50[2] = *(int *)(iVar9 + 4) - *(int *)(iVar12 + 4);
    local_50[3] = *(int *)(iVar5 + iVar6 * 8) - *(int *)(iVar5 + iVar3 * 8);
    local_50[4] = *(int *)(iVar12 + 4) - *(int *)(iVar10 + 4);
    iStack_3c = *(int *)(iVar5 + iVar4 * 8) - *(int *)(iVar5 + iVar6 * 8);
    local_38 = *(int *)(iVar10 + 4) - *(int *)(iVar11 + 4);
    iStack_34 = *(int *)(iVar5 + iVar2 * 8) - *(int *)(iVar5 + iVar4 * 8);
    local_30 = *(int *)(iVar11 + 4) - *(int *)(iVar12 + 4);
    iStack_2c = *(int *)(iVar5 + iVar6 * 8) - *(int *)(iVar5 + iVar2 * 8);
    iVar2 = 0;
    local_28 = *(int *)(iVar9 + 4) - *(int *)(iVar10 + 4);
    iStack_24 = *(int *)(iVar5 + iVar4 * 8) - *(int *)(iVar5 + iVar3 * 8);
    do {
      if ((*piVar7 != 0) || (piVar7[1] != 0)) {
        FUN_41badef8(param_2,piVar7);
      }
      iVar2 = iVar2 + 1;
      piVar7 = piVar7 + 2;
    } while (iVar2 != 6);
  }
  else if (cVar1 == '\x01') {
    iVar2 = *(int *)(*param_1 + 8);
    local_50[0] = *(int *)(iVar2 + *(int *)(param_3 + 8) * 8 + 4) -
                  *(int *)(iVar2 + *(int *)(param_3 + 0xc) * 8 + 4);
    local_50[1] = *(int *)(iVar2 + *(int *)(param_3 + 0xc) * 8) -
                  *(int *)(iVar2 + *(int *)(param_3 + 8) * 8);
    if (local_50[1] != 0 || local_50[0] != 0) {
      FUN_41badef8(param_2,local_50);
    }
  }
  return;
}
