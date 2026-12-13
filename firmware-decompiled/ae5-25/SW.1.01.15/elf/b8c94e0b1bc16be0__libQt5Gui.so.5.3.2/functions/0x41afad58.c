// 功能：功能未能确认；可见函数指针操作。
// 名称：hasAlpha
// 地址：0x41afad58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::hasAlpha() const */

void __thiscall QPixmap::hasAlpha(QPixmap *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41afad60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x34))();
  return;
}
