// 功能：QComboBox：设置 Editable。
// 名称：setEditable
// 地址：0x418cc724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setEditable(bool) */

void __thiscall QComboBox::setEditable(QComboBox *this,bool param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  QAbstractScrollArea *pQVar4;
  QLineEdit *this_00;
  int iVar5;
  QStyleOptionComboBox aQStack_78 [96];

  iVar5 = *(int *)(this + 4);
  uVar1 = isEditable(this);
  if (uVar1 != param_1) {
    FUN_418cc614(iVar5,0);
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_78);
    initStyleOption((QStyleOptionComboBox *)this);
    if (param_1 == 0) {
      piVar2 = (int *)QWidget::style((QWidget *)this);
      iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x19,aQStack_78,this,0);
      if (iVar3 != 0) {
        FUN_418cb566(iVar5);
        FUN_418c97fc();
        pQVar4 = (QAbstractScrollArea *)view(this);
        QAbstractScrollArea::setVerticalScrollBarPolicy(pQVar4,1);
      }
      QWidget::setAttribute(this,0xe,0);
      QWidget::hide(*(QWidget **)(iVar5 + 0x104));
      QObject::deleteLater();
      *(undefined4 *)(iVar5 + 0x104) = 0;
    }
    else {
      piVar2 = (int *)QWidget::style((QWidget *)this);
      iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x19,aQStack_78,this,0);
      if (iVar3 != 0) {
        FUN_418cb566(iVar5);
        FUN_418c97fc();
        pQVar4 = (QAbstractScrollArea *)view(this);
        QAbstractScrollArea::setVerticalScrollBarPolicy(pQVar4,0);
      }
      this_00 = operator_new(0x18);
      QLineEdit::QLineEdit(this_00,(QWidget *)this);
      setLineEdit(this,this_00);
    }
    FUN_418cb566(iVar5);
    FUN_418c9af4();
    iVar5 = FUN_418739be(this,0x2a);
    if (iVar5 == 0) {
      QWidget::adjustSize();
    }
    FUN_418b51e2(aQStack_78);
  }
  return;
}
