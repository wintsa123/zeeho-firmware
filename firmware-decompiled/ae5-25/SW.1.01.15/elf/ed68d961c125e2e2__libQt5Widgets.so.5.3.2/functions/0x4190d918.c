// 功能：QWidgetTextControl：读取 PaintContext。
// 名称：getPaintContext
// 地址：0x4190d918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::getPaintContext(QWidget*) const */

QWidget * QWidgetTextControl::getPaintContext(QWidget *param_1)

{
  int *piVar1;
  int in_r1;
  QWidget *in_r2;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QPalette *this;
  QTextFormat aQStack_8c [8];
  QTextFormat aQStack_84 [8];
  QTextCursor aQStack_7c [4];
  QTextCharFormat aQStack_78 [8];
  QStyleHintReturnVariant aQStack_70 [8];
  undefined1 auStack_68 [16];
  undefined4 local_58 [9];
  QPalette aQStack_34 [16];

  iVar4 = *(int *)(in_r1 + 4);
  this = (QPalette *)(param_1 + 4);
  *(undefined4 *)param_1 = 0xffffffff;
  QPalette::QPalette(this);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 **)(param_1 + 0x1c) = &QArrayData::shared_null;
  if (*(undefined4 **)(iVar4 + 0xa4) != &QArrayData::shared_null) {
    FUN_4190e8a8(local_58,iVar4 + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = local_58[0];
    local_58[0] = uVar2;
    FUN_4190e38c(local_58);
  }
  QPalette::operator=(this,(QPalette *)(iVar4 + 0xa8));
  if ((*(char *)(iVar4 + 0x44) != '\0') && (*(char *)(iVar4 + 0xb1) != '\0')) {
    if (*(char *)(iVar4 + 0xa0) == '\0') {
      if (*(int *)(iVar4 + 0x9c) == 0) {
        uVar2 = QTextCursor::position();
        *(undefined4 *)param_1 = uVar2;
        goto LAB_4190d992;
      }
      iVar3 = -2 - *(int *)(iVar4 + 0x9c);
    }
    else {
      iVar3 = -1;
    }
    *(int *)param_1 = iVar3;
  }
LAB_4190d992:
  iVar3 = QTextCursor::isNull();
  if (iVar3 == 0) {
    uVar2 = QTextCursor::position();
    *(undefined4 *)param_1 = uVar2;
  }
  iVar3 = QTextCursor::hasSelection();
  if (iVar3 != 0) {
    QTextCursor::QTextCursor(aQStack_7c);
    QTextCharFormat::QTextCharFormat(aQStack_78);
    QTextCursor::operator=(aQStack_7c,(QTextCursor *)(iVar4 + 0x48));
    if (*(char *)(iVar4 + 0x4c) == '\0') {
      if (*(char *)(iVar4 + 0xb0) == '\0') {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      QPalette::brush(this,uVar2,0xc);
      QBrush::operator_cast_to_QVariant((QBrush *)local_58);
      QTextFormat::setProperty((int)aQStack_78,(QVariant *)0x820);
      ::QVariant::~QVariant((QVariant *)local_58);
      QPalette::brush(this,uVar2,0xd);
      QBrush::operator_cast_to_QVariant((QBrush *)local_58);
      QTextFormat::setProperty((int)aQStack_78,(QVariant *)0x821);
      ::QVariant::~QVariant((QVariant *)local_58);
      QStyleOption::QStyleOption((QStyleOption *)local_58,1,0);
      piVar1 = (int *)QApplication::style();
      if (in_r2 != (QWidget *)0x0) {
        QStyleOption::init((QStyleOption *)local_58,in_r2);
        piVar1 = (int *)QWidget::style(in_r2);
      }
      iVar4 = (**(code **)(*piVar1 + 0x78))(piVar1,0x1d,(QStyleOption *)local_58);
      if (iVar4 != 0) {
        ::QVariant::QVariant((QVariant *)aQStack_70,true);
        QTextFormat::setProperty((int)aQStack_78,(QVariant *)0x6000);
        ::QVariant::~QVariant((QVariant *)aQStack_70);
      }
    }
    else {
      QStyleOption::QStyleOption((QStyleOption *)local_58,1,0);
      QPalette::operator=(aQStack_34,this);
      QStyleHintReturnVariant::QStyleHintReturnVariant(aQStack_70);
      piVar1 = (int *)QApplication::style();
      if (in_r2 != (QWidget *)0x0) {
        piVar1 = (int *)QWidget::style(in_r2);
      }
      (**(code **)(*piVar1 + 0x78))(piVar1,0x4e,(QStyleOption *)local_58);
      FUN_4190e6dc(aQStack_8c,auStack_68);
      QTextFormat::toCharFormat();
      QTextFormat::operator=((QTextFormat *)aQStack_78,aQStack_84);
      QTextFormat::~QTextFormat(aQStack_84);
      QTextFormat::~QTextFormat(aQStack_8c);
      QStyleHintReturnVariant::~QStyleHintReturnVariant(aQStack_70);
    }
    QStyleOption::~QStyleOption((QStyleOption *)local_58);
    FUN_4190e840(param_1 + 0x1c,aQStack_7c);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_78);
    QTextCursor::~QTextCursor(aQStack_7c);
  }
  return param_1;
}
