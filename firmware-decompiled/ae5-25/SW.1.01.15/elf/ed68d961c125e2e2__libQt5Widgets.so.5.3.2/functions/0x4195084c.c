// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::pos、QWidget::minimumSize、QFontMetrics::QFontMetrics、QLineEdit::displayText、QFontMetrics::width，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4195084c
// 地址：0x4195084c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195084c(QWidget *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QFontMetrics aQStack_34 [4];
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;

  iVar5 = (*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10)) +
          1;
  if (*(int *)(param_1 + 0x18) == -1) {
    *(int *)(param_1 + 0x18) = iVar5;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (iVar2 != 0) {
    QWidget::pos();
    QWidget::minimumSize();
    QFontMetrics::QFontMetrics(aQStack_34,(QFont *)(*(int *)(param_1 + 0x14) + 0x28));
    QLineEdit::displayText((QLineEdit *)&local_28);
    iVar1 = QFontMetrics::width((QString *)aQStack_34,(int)&local_28);
    FUN_4186e0ca((QLineEdit *)&local_28);
    QFontMetrics::~QFontMetrics(aQStack_34);
    iVar2 = *(int *)(iVar2 + 0x14);
    iVar3 = *(int *)(iVar2 + 0x10);
    iVar4 = *(int *)(iVar2 + 0x18);
    iVar2 = QWidget::layoutDirection();
    if (iVar2 == 1) {
      iVar2 = local_30 + iVar5;
    }
    else {
      iVar2 = ((iVar4 - iVar3) + 1) - local_30;
    }
    if (local_28 + iVar1 <= iVar2) {
      iVar2 = local_28 + iVar1;
    }
    if (iVar2 < *(int *)(param_1 + 0x18)) {
      iVar2 = *(int *)(param_1 + 0x18);
    }
    if (param_1[0x1c] != (QWidget)0x0) {
      QWidget::setMaximumWidth(param_1,iVar2);
    }
    iVar1 = QWidget::layoutDirection();
    if (iVar1 == 1) {
      local_28 = (local_30 - iVar2) + iVar5;
      local_24 = local_2c;
      QWidget::move((QPoint *)param_1);
    }
    local_24 = (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
               *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1;
    local_28 = iVar2;
    QWidget::resize(param_1,(QSize *)&local_28);
  }
  return;
}
