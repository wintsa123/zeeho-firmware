// 功能：实现 insertToolBarBreak：设置、写入或发送数据；调用 QMainWindow::insertToolBarBreak、FUN_419132b4、FUN_4188a94c，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：insertToolBarBreak
// 地址：0x418e3d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::insertToolBarBreak(QToolBar*) */

void __thiscall QMainWindow::insertToolBarBreak(QMainWindow *this,QToolBar *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x100);
  FUN_419132b4(piVar1 + 9);
  iVar2 = FUN_4188a94c(piVar1 + 0x74);
  if (iVar2 != 0) {
    FUN_419132b4(piVar1 + 0x79,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x418e4ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1);
  return;
}
