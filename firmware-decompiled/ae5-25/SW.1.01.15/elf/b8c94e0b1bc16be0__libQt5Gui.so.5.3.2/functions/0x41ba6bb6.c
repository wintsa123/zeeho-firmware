// 功能：功能未能确认。
// 名称：FUN_41ba6bb6
// 地址：0x41ba6bb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba6bb6(undefined4 param_1,undefined4 *param_2)

{
  QDataStream *this;

  this = (QDataStream *)operator<<(param_1,*param_2);
  QDataStream::operator<<(this,*(longlong *)(param_2 + 2));
  return;
}
