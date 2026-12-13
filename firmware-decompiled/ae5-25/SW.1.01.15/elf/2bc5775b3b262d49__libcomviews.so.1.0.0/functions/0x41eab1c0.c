// 功能：QrScene：初始化 ui_font。
// 名称：init_ui_font
// 地址：0x41eab1c0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::init_ui_font() */

void __thiscall QrScene::init_ui_font(QrScene *this)

{
  undefined4 uVar1;
  QColor aQStack_28 [20];

  QColor::QColor(aQStack_28,3);
  QPalette::setColor((QPalette *)(this + 0x24),5,0,aQStack_28);
  uVar1 = 100;
  QColor::setRgb((int)aQStack_28,0xff,0xff,0xff);
  QPalette::setColor((QPalette *)(this + 0x2c),5,0,aQStack_28,uVar1);
  QLabel::setWordWrap(SUB41(*(undefined4 *)(*(int *)(this + 0x18) + 8),0));
  QWidget::setPalette(*(QPalette **)(*(int *)(this + 0x18) + 8));
  QWidget::setPalette(*(QPalette **)(*(int *)(this + 0x18) + 0xc));
  return;
}
