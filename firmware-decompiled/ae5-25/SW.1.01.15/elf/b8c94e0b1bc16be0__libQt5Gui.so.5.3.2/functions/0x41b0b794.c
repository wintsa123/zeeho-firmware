// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b0c3ca、FUN_41b0c380、FUN_41ad7834、FUN_41b0a050、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0b794
// 地址：0x41b0b794
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0b794(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  bool bVar6;
  int local_30;
  int *local_2c [2];

  local_2c[0] = (int *)FUN_41b0c3ca(param_1 + 8);
  FUN_41b0c380(param_1 + 8);
  iVar3 = *(int *)(param_1 + 8);
  while (local_2c[0] != (int *)(iVar3 + 8)) {
    pvVar4 = (void *)local_2c[0][0xd];
    piVar2 = (int *)((int)pvVar4 + 8);
    do {
      piVar5 = piVar2 + 1;
      if (*piVar2 != 0) {
        iVar1 = FUN_41ad7834(*piVar2 + 8);
        if ((iVar1 == 0) && ((int *)*piVar2 != (int *)0x0)) {
          (**(code **)(*(int *)*piVar2 + 4))();
        }
        *piVar2 = 0;
      }
      piVar2 = piVar5;
    } while ((int *)((int)pvVar4 + 0x1a4) != piVar5);
    iVar1 = FUN_41ad7834(pvVar4);
    if (iVar1 == 0) {
      FUN_41b0a050(pvVar4);
      operator_delete(pvVar4);
    }
    FUN_41b0bda2(local_2c);
  }
  local_2c[0] = *(int **)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = &QMapDataBase::shared_null;
  FUN_41b0c2a6(local_2c);
  do {
    local_30 = FUN_41b0c518(param_1 + 0xc);
    bVar6 = false;
    FUN_41b0c4ce(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 0xc);
    while (local_30 != iVar3 + 8) {
      local_2c[0] = *(int **)(local_30 + 0x38);
      if (local_2c[0] != (int *)0x0) {
        piVar2 = (int *)FUN_41b0c174(param_1 + 0x10,local_2c);
        *piVar2 = *piVar2 + -1;
        iVar1 = FUN_41ad7834(local_2c[0] + 2);
        if (iVar1 == 0) {
          bVar6 = local_2c[0][1] == 1;
          (**(code **)(*local_2c[0] + 4))();
        }
        *(undefined4 *)(local_30 + 0x38) = 0;
      }
      FUN_41b0bdb2(&local_30);
    }
  } while (bVar6);
  local_2c[0] = *(int **)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = &QMapDataBase::shared_null;
  FUN_41b0c2f8(local_2c);
  local_2c[0] = *(int **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  FUN_41b0bdc4(local_2c);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x1000;
  return;
}
