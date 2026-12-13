// 功能：功能未能确认；可见调用方 QPropertyAnimation::updateState。
// 名称：FUN_414d5ec8
// 地址：0x414d5ec8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d5ec8(int param_1,QVariant *param_2)

{
  QVariant::operator=((QVariant *)(param_1 + 0x70),param_2);
  FUN_414d5cf0(param_1,1);
  return;
}
