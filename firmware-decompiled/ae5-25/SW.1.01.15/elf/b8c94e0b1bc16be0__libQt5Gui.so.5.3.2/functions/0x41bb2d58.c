// 功能：功能未能确认；可见对 ensureEffectiveFirstAndLastRows 的调用。
// 名称：effectiveFirstRow
// 地址：0x41bb2d58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::effectiveFirstRow(Qt::Orientation) const */

undefined4 __thiscall QGridLayoutEngine::effectiveFirstRow(QGridLayoutEngine *this,int param_2)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = 0x4c;
  }
  else {
    iVar1 = 0x48;
  }
  ensureEffectiveFirstAndLastRows(this);
  return *(undefined4 *)(this + iVar1);
}
