// 功能：QLabel：设置 OpenExternalLinks。
// 名称：setOpenExternalLinks
// 地址：0x418de974
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setOpenExternalLinks(bool) */

void __thiscall QLabel::setOpenExternalLinks(QLabel *this,bool param_1)

{
  QWidgetTextControl *this_00;

  this_00 = *(QWidgetTextControl **)(*(int *)(this + 4) + 0x164);
  *(bool *)(*(int *)(this + 4) + 0x170) = param_1;
  if (this_00 == (QWidgetTextControl *)0x0) {
    return;
  }
  QWidgetTextControl::setOpenExternalLinks(this_00,param_1);
  return;
}
