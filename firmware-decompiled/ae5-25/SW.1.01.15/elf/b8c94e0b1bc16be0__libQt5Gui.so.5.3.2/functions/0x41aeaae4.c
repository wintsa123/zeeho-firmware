// 功能：QInputMethod：设置 可见性。
// 名称：setVisible
// 地址：0x41aeaae4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::setVisible(bool) */

void __thiscall QInputMethod::setVisible(QInputMethod *this,bool param_1)

{
  int *piVar1;

  if (!param_1) {
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(this + 4) + 0x7c));
    if (piVar1 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41aeaac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x54))();
    return;
  }
  piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(this + 4) + 0x7c));
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41aeaab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x50))();
  return;
}
