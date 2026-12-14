// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e1720、FUN_418e163e、FUN_418e1628、QAction::setEnabled，操作全局量 LAB_418e1100，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e10cc
// 地址：0x418e10cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e10cc(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  int local_1c;
  int *local_18;
  undefined4 uStack_14;

  iStack_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  FUN_418e1720(&iStack_20,param_1 + 0x144);
  do {
    iVar1 = FUN_418e163e(&iStack_20);
    if (iVar1 == 0) {
      FUN_418e1628(&iStack_20);
      return;
    }
    iVar2 = 0;
    for (iVar3 = local_1c; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(*local_18 + 8) << 0x1d < 0) {
        if (iVar2 != 0) {
          local_1c = iVar3;
        }
        QAction::setEnabled(*(QAction **)(*local_18 + 4),SUB41(param_2,0));
        goto LAB_418e1100;
      }
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      local_1c = iVar3;
    }
LAB_418e1100:
    local_18 = local_18 + 1;
  } while( true );
}
