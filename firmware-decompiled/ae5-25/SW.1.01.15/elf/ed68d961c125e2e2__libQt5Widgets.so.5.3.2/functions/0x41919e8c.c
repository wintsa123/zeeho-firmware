// 功能：QMessageBox：设置 DetailedText。
// 名称：setDetailedText
// 地址：0x41919e8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setDetailedText(QString const&) */

void QMessageBox::setDetailedText(QString *param_1)

{
  undefined1 uVar1;
  QWidget *pQVar2;
  QPushButton *this;
  QString *in_r1;
  int iVar3;
  QString aQStack_2c [8];

  iVar3 = *(int *)(param_1 + 4);
  pQVar2 = *(QWidget **)(iVar3 + 0x17c);
  if (*(int *)(*(int *)in_r1 + 4) == 0) {
    if (pQVar2 != (QWidget *)0x0) {
      QWidget::hide(pQVar2);
      QObject::deleteLater();
    }
    *(undefined4 *)(iVar3 + 0x17c) = 0;
    removeButton((QAbstractButton *)param_1);
    if (*(QWidget **)(iVar3 + 0x178) != (QWidget *)0x0) {
      QWidget::hide(*(QWidget **)(iVar3 + 0x178));
      QObject::deleteLater();
    }
    *(undefined4 *)(iVar3 + 0x178) = 0;
  }
  else {
    if (pQVar2 == (QWidget *)0x0) {
      pQVar2 = operator_new(0x20);
      FUN_4191a9f4(pQVar2,param_1);
      *(QWidget **)(iVar3 + 0x17c) = pQVar2;
      QWidget::hide(pQVar2);
    }
    if (*(int *)(iVar3 + 0x178) == 0) {
      uVar1 = *(undefined1 *)(iVar3 + 0x181);
      this = operator_new(0x18);
      FUN_41918c9a(aQStack_2c,0);
      QPushButton::QPushButton(this,aQStack_2c,(QWidget *)param_1);
      FUN_4186e0ca(aQStack_2c);
      *(undefined ***)this = &PTR_metaObject_41a2c780;
      *(undefined ***)(this + 8) = &PTR_LAB_4191a97c_1_41a2c85c;
      FUN_418c80a0(this,0,0);
      *(QPushButton **)(iVar3 + 0x178) = this;
      addButton((QMessageBox *)param_1,this,3);
      *(undefined1 *)(iVar3 + 0x181) = uVar1;
    }
    QTextEdit::setPlainText(*(QTextEdit **)(*(int *)(iVar3 + 0x17c) + 0x1c),in_r1);
  }
  FUN_41919248(iVar3);
  return;
}
