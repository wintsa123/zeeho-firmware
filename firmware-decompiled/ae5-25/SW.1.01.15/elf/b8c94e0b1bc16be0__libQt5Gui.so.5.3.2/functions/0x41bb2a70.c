// 功能：返回表达式 *(undefined4 *)(this + (uint)(param_2 == 1) * 0x14 + 0x18) 的值。
// 名称：columnCount
// 地址：0x41bb2a70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::columnCount(Qt::Orientation) const */

undefined4 __thiscall QGridLayoutEngine::columnCount(QGridLayoutEngine *this,int param_2)

{
  return *(undefined4 *)(this + (uint)(param_2 == 1) * 0x14 + 0x18);
}
