// 功能：功能未能确认；函数体调用了 FUN_41bb2246。
// 名称：rowStretchFactor
// 地址：0x41bb2aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::rowStretchFactor(int, Qt::Orientation) const */

QGridLayoutEngine * __thiscall
QGridLayoutEngine::rowStretchFactor(QGridLayoutEngine *this,int param_1,int param_3)

{
  QGridLayoutEngine *pQVar1;
  QGridLayoutEngine *local_10;
  int local_c;
  int iStack_8;

  local_10 = this;
  local_c = param_1;
  iStack_8 = param_3;
  FUN_41bb2246(&local_10,*(undefined4 *)(this + (uint)(param_3 == 2) * 0x14 + 0x1c),param_1);
  pQVar1 = (QGridLayoutEngine *)0x0;
  if (local_c != 0) {
    pQVar1 = local_10;
  }
  return pQVar1;
}
