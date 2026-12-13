// 功能：SpHomeIcon：设置 IconName。
// 名称：setIconName
// 地址：0x41fe6c28
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setIconName(QString const&) */

void __thiscall SpHomeIcon::setIconName(SpHomeIcon *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x5c),param_1);
  return;
}
