// 功能：功能未能确认；通过 *piVar1 + 0x48 处的函数指针间接调用。
// 名称：keyboardRectangle
// 地址：0x41aeaa68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::keyboardRectangle() const */

void __thiscall QInputMethod::keyboardRectangle(QInputMethod *this)

{
  int *piVar1;

  piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(this + 4) + 0x7c));
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41aeaa80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x48))();
  return;
}
