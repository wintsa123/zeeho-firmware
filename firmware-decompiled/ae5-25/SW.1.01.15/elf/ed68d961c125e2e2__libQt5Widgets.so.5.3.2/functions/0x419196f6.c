// 功能：QMessageBox：设置 InformativeText。
// 名称：setInformativeText
// 地址：0x419196f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setInformativeText(QString const&) */

void __thiscall QMessageBox::setInformativeText(QMessageBox *this,QString *param_1)

{
  QString *this_00;
  int *piVar1;
  undefined4 uVar2;
  QWidget *this_01;
  int iVar3;
  undefined4 local_24 [2];

  iVar3 = *(int *)(this + 4);
  this_01 = *(QWidget **)(iVar3 + 0x188);
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    if (this_01 != (QWidget *)0x0) {
      QWidget::hide(this_01);
      QObject::deleteLater();
    }
    *(undefined4 *)(iVar3 + 0x188) = 0;
  }
  else {
    if (this_01 == (QWidget *)0x0) {
      this_00 = operator_new(0x18);
      QLabel::QLabel((QLabel *)this_00,0,0);
      local_24[0] = QString::fromLatin1_helper("qt_msgbox_informativelabel",0x1a);
      QObject::setObjectName(this_00);
      FUN_4186e0ca(local_24);
      piVar1 = (int *)QWidget::style((QWidget *)this);
      uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x46,0,this,0);
      QLabel::setTextInteractionFlags((QLabel *)this_00,uVar2);
      QLabel::setAlignment((QLabel *)this_00,0x21);
      QLabel::setOpenExternalLinks((QLabel *)this_00,true);
      QLabel::setWordWrap((QLabel *)this_00,true);
      QLabel::setWordWrap((QLabel *)this_00,true);
      *(QString **)(iVar3 + 0x188) = this_00;
    }
    QLabel::setText(*(QString **)(iVar3 + 0x188));
  }
  FUN_41919248(iVar3);
  return;
}
