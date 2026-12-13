// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：devicePixelRatio
// 地址：0x41aee378
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::devicePixelRatio() const */

void __thiscall QScreen::devicePixelRatio(QScreen *this)

{
                    /* WARNING: Could not recover jumptable at 0x41aee380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x40) + 0x24))();
  return;
}
