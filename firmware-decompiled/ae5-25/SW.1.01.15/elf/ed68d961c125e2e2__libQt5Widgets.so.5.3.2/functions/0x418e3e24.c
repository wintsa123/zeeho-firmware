// 功能：QMainWindow：设置 Animated。
// 名称：setAnimated
// 地址：0x418e3e24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setAnimated(bool) */

void __thiscall QMainWindow::setAnimated(QMainWindow *this,bool param_1)

{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x100);
  if (param_1) {
    uVar2 = piVar1[0xe4] | 1;
  }
  else {
    uVar2 = piVar1[0xe4] & 0xfffffffe;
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
