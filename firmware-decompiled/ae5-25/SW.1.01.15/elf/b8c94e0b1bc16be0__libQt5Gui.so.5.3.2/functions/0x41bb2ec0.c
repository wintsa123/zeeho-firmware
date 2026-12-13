// 功能：功能未能确认；可见对 ensureDynamicConstraint 的调用。
// 名称：constraintOrientation
// 地址：0x41bb2ec0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::constraintOrientation() const */

byte __thiscall QGridLayoutEngine::constraintOrientation(QGridLayoutEngine *this)

{
  ensureDynamicConstraint(this);
  return (byte)this[0x58] & 7;
}
