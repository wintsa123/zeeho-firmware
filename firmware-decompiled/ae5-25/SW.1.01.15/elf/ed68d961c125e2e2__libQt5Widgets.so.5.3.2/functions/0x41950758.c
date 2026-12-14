// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLineEdit::getTextMargins、QWidget::getContentsMargins、QStyleOptionFrame::QStyleOptionFrame、QLineEdit::initStyleOption、QWidget::style，根据条件分支处理。
// 名称：FUN_41950758
// 地址：0x41950758
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950758(QLineEdit *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int local_78;
  int iStack_74;
  int local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60 [2];
  QStyleOptionFrame aQStack_58 [64];

  QLineEdit::getTextMargins(param_1,&local_78,(int *)0x0,&iStack_74,(int *)0x0);
  iVar2 = local_78 + iStack_74;
  QWidget::getContentsMargins((QWidget *)param_1,&local_78,(int *)0x0,&iStack_74,(int *)0x0);
  iVar2 = iVar2 + 4 + local_78 + iStack_74;
  QStyleOptionFrame::QStyleOptionFrame(aQStack_58);
  QLineEdit::initStyleOption(param_1,aQStack_58);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  pcVar3 = *(code **)(*piVar1 + 0x74);
  QApplication::globalStrut((QApplication *)&local_70);
  if (iVar2 < local_70) {
    local_68 = local_70;
  }
  else {
    local_68 = iVar2;
  }
  local_64 = local_6c & ~((int)local_6c >> 0x1f);
  (*pcVar3)(local_60,piVar1,0xe,aQStack_58,&local_68,param_1);
  QWidget::setMinimumWidth((QWidget *)param_1,local_60[0]);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
  return;
}
