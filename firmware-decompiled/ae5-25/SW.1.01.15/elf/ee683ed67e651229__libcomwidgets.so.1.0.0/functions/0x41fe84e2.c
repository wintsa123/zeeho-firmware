// 功能：SpVerStrButton：设置 DisablePixmap。
// 名称：setDisablePixmap
// 地址：0x41fe84e2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setDisablePixmap(QPixmap const&) */

void __thiscall SpVerStrButton::setDisablePixmap(SpVerStrButton *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x48),param_1);
  return;
}
