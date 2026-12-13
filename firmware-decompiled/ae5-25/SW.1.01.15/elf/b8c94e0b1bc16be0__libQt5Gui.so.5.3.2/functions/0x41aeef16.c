// 功能：QTouchDevice：设置 名称。
// 名称：setName
// 地址：0x41aeef16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::setName(QString const&) */

void __thiscall QTouchDevice::setName(QTouchDevice *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)this + 8),param_1);
  return;
}
