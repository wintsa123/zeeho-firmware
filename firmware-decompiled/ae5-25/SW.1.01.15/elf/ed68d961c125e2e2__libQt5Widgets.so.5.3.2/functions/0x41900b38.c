// 功能：实现 widgetForAction：处理相关业务逻辑；调用 QToolBar::widgetForAction、FUN_41901b2e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：widgetForAction
// 地址：0x41900b38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::widgetForAction(QAction*) const */

undefined4 QToolBar::widgetForAction(QAction *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_41901b2e(*(undefined4 *)(iVar4 + 0x11c));
  if (iVar1 == -1) {
    return 0;
  }
  piVar2 = *(int **)(iVar4 + 0x11c);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2,iVar1);
                    /* WARNING: Could not recover jumptable at 0x41900b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar2 + 0x34))();
  return uVar3;
}
