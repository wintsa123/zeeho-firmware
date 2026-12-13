// 功能：功能未能确认；检查条件 param_3 == 1。
// 名称：FUN_41905aba
// 地址：0x41905aba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41905aba(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_1c;

  *param_1 = &QListData::shared_null;
  local_1c = param_2;
  iVar1 = FUN_41905514(param_2);
  if (param_3 == 1) {
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      piVar2 = (int *)(**(code **)(**(int **)(param_2 + 0x1c) + 0x4c))
                                (*(int **)(param_2 + 0x1c),iVar3);
      local_1c = (**(code **)(*piVar2 + 0x34))();
      FUN_41874142(param_1,&local_1c);
    }
  }
  else if (param_3 == 2) {
    iVar3 = (**(code **)(**(int **)(param_2 + 0x1c) + 0x58))();
    while (iVar1 = iVar1 + 1, iVar1 < iVar3) {
      piVar2 = (int *)(**(code **)(**(int **)(param_2 + 0x1c) + 0x4c))
                                (*(int **)(param_2 + 0x1c),iVar1);
      local_1c = (**(code **)(*piVar2 + 0x34))();
      FUN_41874142(param_1,&local_1c);
    }
  }
  return param_1;
}
