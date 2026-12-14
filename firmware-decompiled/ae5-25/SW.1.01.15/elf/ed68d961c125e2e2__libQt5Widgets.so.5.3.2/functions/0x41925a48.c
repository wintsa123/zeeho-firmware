// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_41929900、FUN_4186e0fe、QItemSelectionModel::isSelected，操作全局量 LAB_41925a5a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41925a48
// 地址：0x41925a48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41925a48(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  QModelIndex *pQVar4;

  uVar1 = FUN_418cd85a(param_3);
  if ((((uVar1 == 0) ||
       (uVar2 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x98))
                          (*(int **)(param_1 + 0x18c),param_3), (uVar2 & 0x22) != 0x22)) ||
      (*(int *)(param_1 + 0x1e0) == 3)) || (iVar3 = FUN_41929900(param_1,param_3), iVar3 != 0)) {
LAB_41925a5a:
    uVar1 = 0;
  }
  else {
    if (param_2 == 0x1f) {
      return uVar1;
    }
    if ((*(uint *)(param_1 + 0x1e8) & param_2) == 4) {
      pQVar4 = (QModelIndex *)FUN_4186e0fe(param_1 + 0x1a0);
      iVar3 = QItemSelectionModel::isSelected(pQVar4);
      if (iVar3 == 0) goto LAB_41925a5a;
    }
    uVar1 = (uint)((param_2 & *(uint *)(param_1 + 0x1e8)) != 0);
  }
  return uVar1;
}
