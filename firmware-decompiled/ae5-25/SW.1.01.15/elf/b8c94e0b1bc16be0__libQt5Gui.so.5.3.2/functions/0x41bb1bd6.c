// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：notation
// 地址：0x41bb1bd6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::notation() const */

undefined4 __thiscall QDoubleValidator::notation(QDoubleValidator *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
