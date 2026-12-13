// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：upgradeProcess
// 地址：0x160aec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::upgradeProcess(QRect, int) */

void Upgrade::upgradeProcess(QWidget *param_1)

{
  QDebug *pQVar1;
  RoundedProgressBar *this;
  int iVar2;
  int in_stack_00000004;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x2a9;
  local_34 = "../Menu/Upgrade/upgrade.cpp";
  local_30 = "void Upgrade::upgradeProcess(QRect, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_stack_00000004);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"upgradeProcess");
  QDebug::operator<<(pQVar1,0x2a9);
  QDebug::~QDebug(aQStack_40);
  if (*(int *)(param_1 + 0xa8) == 0) {
    this = operator_new(0x88);
    RoundedProgressBar::RoundedProgressBar(this,param_1);
    *(RoundedProgressBar **)(param_1 + 0xa8) = this;
    *(undefined4 *)(this + 0x84) = 0;
    RoundedProgressBar::setRange(this,0,100);
  }
  iVar2 = QWidget::isVisible(*(QWidget **)(param_1 + 0xa8));
  if (iVar2 == 0) {
    QWidget::show();
  }
  QWidget::setGeometry(*(QRect **)(param_1 + 0xa8));
  RoundedProgressBar::setValue(*(RoundedProgressBar **)(param_1 + 0xa8),in_stack_00000004);
  return;
}
