// 功能：功能未能确认；函数体调用了 FUN_41bb2222。
// 名称：rowSpacing
// 地址：0x41bb2ab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::rowSpacing(int, Qt::Orientation) const */

QGridLayoutEngine * __thiscall
QGridLayoutEngine::rowSpacing(QGridLayoutEngine *this,int param_1,int param_3)

{
  QGridLayoutEngine *local_18;
  int local_14;
  int iStack_10;

  local_18 = this;
  local_14 = param_1;
  iStack_10 = param_3;
  FUN_41bb2222(&local_18,*(undefined4 *)(this + (uint)(param_3 == 2) * 0x14 + 0x20),param_1);
  if (local_14 == 0) {
    local_18 = *(QGridLayoutEngine **)(this + ((param_3 == 2) + 1) * 8);
  }
  return local_18;
}
