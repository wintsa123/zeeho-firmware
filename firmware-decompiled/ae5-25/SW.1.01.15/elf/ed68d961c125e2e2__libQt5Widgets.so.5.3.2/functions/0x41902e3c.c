// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、QStyleOption::init、QWidget::style、QAbstractButton::setIcon、QIcon::~QIcon，根据条件分支处理。
// 名称：FUN_41902e3c
// 地址：0x41902e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41902e3c(QWidget *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  QIcon aQStack_4c [4];
  QStyleOption aQStack_48 [52];

  QStyleOption::QStyleOption(aQStack_48,1,0);
  QStyleOption::init(aQStack_48,param_1);
  if (param_2 == 1) {
    piVar1 = (int *)QWidget::style(param_1);
    uVar2 = 0x1b;
    pcVar3 = *(code **)(*piVar1 + 0x80);
  }
  else {
    piVar1 = (int *)QWidget::style(param_1);
    uVar2 = 0x1c;
    pcVar3 = *(code **)(*piVar1 + 0x80);
  }
  (*pcVar3)(aQStack_4c,piVar1,uVar2,aQStack_48,0);
  QAbstractButton::setIcon((QAbstractButton *)param_1,aQStack_4c);
  QIcon::~QIcon(aQStack_4c);
  QStyleOption::~QStyleOption(aQStack_48);
  return;
}
