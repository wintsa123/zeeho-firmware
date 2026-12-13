// 功能：调用 QWidget::windowTitleChanged 处理状态变化。
// 名称：FUN_41888e0c
// 地址：0x41888e0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41888e0c(QWidget *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  QRect aQStack_30 [28];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QWidget::windowTitleChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QWidget::windowIconChanged) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QWidget::windowIconTextChanged) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if ((code *)*puVar3 != QWidget::customContextMenuRequested) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    QWidget::windowTitleChanged(param_1,(QString *)param_4[1]);
    break;
  case 1:
    QWidget::windowIconChanged(param_1,(QIcon *)param_4[1]);
    break;
  case 2:
    QWidget::windowIconTextChanged(param_1,(QString *)param_4[1]);
    break;
  case 3:
    QWidget::customContextMenuRequested(param_1,(QPoint *)param_4[1]);
    break;
  case 4:
    QWidget::setEnabled(param_1,*(bool *)param_4[1]);
    break;
  case 5:
    QWidget::setDisabled(SUB41(param_1,0));
    break;
  case 6:
    QWidget::setWindowModified(param_1,*(bool *)param_4[1]);
    break;
  case 7:
    QWidget::setWindowTitle((QString *)param_1);
    break;
  case 8:
    QWidget::setStyleSheet(param_1,(QString *)param_4[1]);
    break;
  case 9:
    QWidget::setFocus(param_1,7);
    break;
  case 10:
    QWidget::update(param_1);
    break;
  case 0xb:
    QWidget::repaint(param_1);
    break;
  case 0xc:
    (**(code **)(*(int *)param_1 + 0x34))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xd:
    QWidget::setHidden(param_1,*(bool *)param_4[1]);
    break;
  case 0xe:
    QWidget::show(param_1);
    break;
  case 0xf:
    QWidget::hide(param_1);
    break;
  case 0x10:
    QWidget::showMinimized(param_1);
    break;
  case 0x11:
    QWidget::showMaximized(param_1);
    break;
  case 0x12:
    QWidget::showFullScreen(param_1);
    break;
  case 0x13:
    QWidget::showNormal(param_1);
    break;
  case 0x14:
    uVar1 = QWidget::close(param_1);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  case 0x15:
    QWidget::raise(param_1);
    break;
  case 0x16:
    QWidget::lower(param_1);
    break;
  case 0x17:
    QWidget::updateMicroFocus();
    break;
  case 0x18:
    QWidgetPrivate::_q_showIfNotHidden(*(QWidgetPrivate **)(param_1 + 4));
    break;
  case 0x19:
    QWidget::grab(aQStack_30);
    if ((QPixmap *)*param_4 != (QPixmap *)0x0) {
      QPixmap::operator=((QPixmap *)*param_4,(QPixmap *)aQStack_30);
    }
    goto LAB_41888f50;
  case 0x1a:
    local_50 = 0;
    uStack_4c = 0;
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    FUN_41876a1c(auStack_40,&local_50,&local_48);
    QWidget::grab(aQStack_30);
    if ((QPixmap *)*param_4 != (QPixmap *)0x0) {
      QPixmap::operator=((QPixmap *)*param_4,(QPixmap *)aQStack_30);
    }
LAB_41888f50:
    QPixmap::~QPixmap((QPixmap *)aQStack_30);
  }
  return;
}
