// 功能：实现 effectiveLastRow：处理相关业务逻辑；调用 QGridLayoutEngine::effectiveLastRow、ensureEffectiveFirstAndLastRows，根据条件分支处理，返回处理结果。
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
