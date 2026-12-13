// 功能：QWidget：设置 MaximumWidth。
// 名称：setMaximumWidth
// 地址：0x418853a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMaximumWidth(int) */

void __thiscall QWidget::setMaximumWidth(QWidget *this,int param_1)

{
  uint uVar1;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  uVar1 = (*(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xf) >> 2;
  if (param_1 != 0xffffff) {
    uVar1 = uVar1 | 1;
  }
  maximumSize();
  setMaximumSize(this,param_1,param_1);
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
       *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xf3 | (byte)(uVar1 << 2);
  return;
}
