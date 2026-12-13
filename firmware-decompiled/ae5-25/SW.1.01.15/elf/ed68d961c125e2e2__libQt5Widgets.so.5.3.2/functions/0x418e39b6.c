// 功能：QMainWindow：设置 DockOptions。
// 名称：setDockOptions
// 地址：0x418e39b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setDockOptions(QFlags<QMainWindow::DockOption>) */

void __thiscall QMainWindow::setDockOptions(QMainWindow *this,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x100);
  if (param_2 == piVar1[0xe4]) {
    return;
  }
  piVar1[0xe4] = param_2;
  FUN_418e4fb0(piVar1,(param_2 & 0x1f) >> 4);
                    /* WARNING: Could not recover jumptable at 0x418e5272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1);
  return;
}
