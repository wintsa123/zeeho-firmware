// 功能：QAbstractSpinBox：设置 GroupSeparatorShown。
// 名称：setGroupSeparatorShown
// 地址：0x418c26e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setGroupSeparatorShown(bool) */

void __thiscall QAbstractSpinBox::setGroupSeparatorShown(QAbstractSpinBox *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)(*(byte *)(iVar1 + 0x1bc) & 1) == param_1) {
    return;
  }
  *(byte *)(iVar1 + 0x1bc) = *(byte *)(iVar1 + 0x1bc) & 0xfe | param_1;
  FUN_418c2642(iVar1,iVar1 + 0x110,0,1);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
