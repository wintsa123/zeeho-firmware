// 功能：SetupEqView::exeEqSetting：打印 EQ 列表并校验长度；长度等于 16 时把均衡器数值下发 AudioControl::setEqValue 并保存 EQ 设置，否则打印 "list count err " 和 "!=8" 报错。
// 名称：exeEqSetting
// 地址：0x798bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::exeEqSetting(QList<int> const&) */

void __thiscall SetupEqView::exeEqSetting(SetupEqView *this,QList *param_1)

{
  int *piVar1;
  QList *pQVar2;
  int iVar3;
  QDebug *pQVar4;
  QDebug aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x209;
  local_2c = "src/extendedview/setupeq.cpp";
  local_28 = "void SetupEqView::exeEqSetting(const QList<int>&)";
  local_24 = "default";
  QMessageLogger::debug();
  piVar1 = (int *)QDebug::operator<<(aQStack_40,"exeEqSetting");
  local_3c = *piVar1;
  *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
  ::operator<<(aQStack_38,(QDebug *)&local_3c,param_1);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug(aQStack_40);
  pQVar2 = (QList *)AudioControl::getInstance();
  iVar3 = QList<int>::count((QList<int> *)param_1);
  if (iVar3 == 0x10) {
    AudioControl::setEqValue(pQVar2);
    saveEqSetting(this,param_1);
  }
  else {
    local_34 = 1;
    uStack_30 = 0x20e;
    local_2c = "src/extendedview/setupeq.cpp";
    local_28 = "void SetupEqView::exeEqSetting(const QList<int>&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_38,"list count err ");
    iVar3 = QList<int>::count((QList<int> *)param_1);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar3);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"!=8");
    QDebug::operator<<(pQVar4,"exeEqSetting");
    QDebug::~QDebug(aQStack_38);
  }
  return;
}
