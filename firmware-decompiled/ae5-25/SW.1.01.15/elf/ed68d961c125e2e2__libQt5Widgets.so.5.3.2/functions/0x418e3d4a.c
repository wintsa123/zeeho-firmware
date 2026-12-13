// 功能：QMainWindow：移除 ToolBarBreak。
// 名称：removeToolBarBreak
// 地址：0x418e3d4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::removeToolBarBreak(QToolBar*) */

void __thiscall QMainWindow::removeToolBarBreak(QMainWindow *this,QToolBar *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x100);
  FUN_419127aa(piVar1 + 9);
  iVar2 = FUN_4188a94c(piVar1 + 0x74);
  if (iVar2 != 0) {
    FUN_419127aa(piVar1 + 0x79,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x418e4d0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1);
  return;
}
