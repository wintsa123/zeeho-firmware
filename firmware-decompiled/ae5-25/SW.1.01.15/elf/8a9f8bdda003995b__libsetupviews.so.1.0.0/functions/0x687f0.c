// 功能：OnoffWidget::itemDataChanged：当变化的 QStandardItem 就是本开关绑定的项时，按 QVariant::toBool 设置 OnoffBtn 状态，同步组件使能并调用 setBtnDisable。
// 名称：itemDataChanged
// 地址：0x687f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::itemDataChanged(QStandardItem*, QVariant, bool) */

void __thiscall
OnoffWidget::itemDataChanged(OnoffWidget *this,int param_1,undefined4 param_3,int param_4)

{
  bool bVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  OnoffBtn *this_00;
  QDebug aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_1 != 0) && (*(int *)(this + 0x20) == param_1)) {
    local_34 = 1;
    uStack_30 = 0x186;
    local_2c = "src/setupmodel/setuplistview.cpp";
    local_28 = "void OnoffWidget::itemDataChanged(QStandardItem*, QVariant, bool)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
    piVar3 = (int *)QDebug::operator<<(pQVar2,"itemDataChanged");
    local_3c = *piVar3;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_3c,param_3);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"isEnable");
    QDebug::operator<<(pQVar2,SUB41(param_4,0));
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_3c);
    QDebug::~QDebug(aQStack_40);
    this_00 = *(OnoffBtn **)(this + 0x18);
    bVar1 = (bool)QVariant::toBool();
    OnoffBtn::setState(this_00,bVar1);
    iVar4 = QWidget::isEnabled((QWidget *)this);
    if (param_4 != iVar4) {
      QWidget::setEnabled(SUB41(this,0));
      OnoffBtn::setBtnDisable(*(OnoffBtn **)(this + 0x18),(bool)(SUB41(param_4,0) ^ 1));
    }
  }
  return;
}
