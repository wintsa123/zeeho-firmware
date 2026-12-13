// 功能：SpHomeIcon：设置 IconSize。
// 名称：setIconSize
// 地址：0x41fe6c3c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setIconSize(QSize const&) */

void __thiscall SpHomeIcon::setIconSize(SpHomeIcon *this,QSize *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 100) = uVar1;
  QWidget::update();
  return;
}
