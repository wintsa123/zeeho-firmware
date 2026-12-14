// 功能：实现 effectiveFirstRow：处理相关业务逻辑；调用 QGridLayoutEngine::effectiveFirstRow、ensureEffectiveFirstAndLastRows，根据条件分支处理，返回处理结果。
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
