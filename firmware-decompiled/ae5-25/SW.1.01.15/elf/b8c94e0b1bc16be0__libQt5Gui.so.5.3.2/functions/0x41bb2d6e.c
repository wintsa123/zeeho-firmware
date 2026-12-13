// 功能：功能未能确认；可见对 ensureEffectiveFirstAndLastRows 的调用。
// 名称：effectiveLastRow
// 地址：0x41bb2d6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::effectiveLastRow(Qt::Orientation) const */

undefined4 __thiscall QGridLayoutEngine::effectiveLastRow(QGridLayoutEngine *this,int param_2)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = 0x54;
  }
  else {
    iVar1 = 0x50;
  }
  ensureEffectiveFirstAndLastRows(this);
  return *(undefined4 *)(this + iVar1);
}
