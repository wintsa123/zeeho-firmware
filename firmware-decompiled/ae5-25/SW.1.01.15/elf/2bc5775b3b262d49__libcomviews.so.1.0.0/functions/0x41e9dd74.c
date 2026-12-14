// 功能：IconGrid 批量改变图标状态：遍历 QMap 逐项 setState，任一变则刷新网格。
// 名称：changeStates
// 地址：0x41e9dd74
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::changeStates(QMap<QString, GridWidget::IconState> const&, bool) */

bool IconGrid::changeStates(QMap *param_1,bool param_2)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_54;
  int local_50;
  QDebug aQStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  QMap<QString,GridWidget::IconState>::QMap
            ((QMap<QString,GridWidget::IconState> *)&local_48,(QMap *)(uint)param_2);
  local_40 = local_48 + 8;
  if (*(int *)(local_48 + 0xc) == 0) {
    local_44 = local_40;
  }
  else {
    local_44 = *(int *)(local_48 + 0x14);
  }
  local_54 = &QArrayData::shared_null;
  iVar3 = 0;
  while (iVar2 = local_44, local_44 != local_48 + 8) {
    local_44 = QMapNodeBase::nextNode();
    local_40 = iVar2;
    QString::operator=((QString *)&local_54,(QString *)(iVar2 + 0xc));
    local_34 = "base/gridwidget.cpp";
    pcStack_30 = "int IconGrid::changeStates(const QMap<QString, GridWidget::IconState>&, bool)";
    local_50 = *(int *)(local_40 + 0x10);
    local_2c = "default";
    local_3c = 1;
    uStack_38 = 0xc3;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeStates");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_54);
    QDebug::operator<<(pQVar1,local_50);
    QDebug::~QDebug(aQStack_4c);
    iVar2 = setState((IconGrid *)param_1,(QString *)&local_54,(IconState *)&local_50);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  if (iVar3 != 0) {
    refreshIconGrid((IconGrid *)param_1,(QSize *)(param_1 + 0x2c));
  }
  QString::~QString((QString *)&local_54);
  QMap<QString,GridWidget::IconState>::~QMap((QMap<QString,GridWidget::IconState> *)&local_48);
  return iVar3 != 0;
}
