// 功能：QMainWindow：设置 DockNestingEnabled。
// 名称：setDockNestingEnabled
// 地址：0x418e3fd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setDockNestingEnabled(bool) */

void __thiscall QMainWindow::setDockNestingEnabled(QMainWindow *this,bool param_1)

{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x100);
  if (param_1) {
    uVar2 = piVar1[0xe4] | 2;
  }
  else {
    uVar2 = piVar1[0xe4] & 0xfffffffd;
  }
  if (uVar2 == piVar1[0xe4]) {
    return;
  }
  piVar1[0xe4] = uVar2;
  FUN_418e4fb0(piVar1,(uVar2 & 0x1f) >> 4);
                    /* WARNING: Could not recover jumptable at 0x418e5272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1);
  return;
}
