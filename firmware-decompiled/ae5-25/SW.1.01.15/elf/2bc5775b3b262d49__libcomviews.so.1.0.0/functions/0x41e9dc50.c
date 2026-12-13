// 功能：IconGrid：设置 状态。
// 名称：setState
// 地址：0x41e9dc50
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::setState(QString const&, GridWidget::IconState const&) */

bool __thiscall IconGrid::setState(IconGrid *this,QString *param_1,IconState *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  QList<QString> *this_00;
  int iVar7;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = QMapData<QString,SpHomeIcon*>::findNode
                    (*(QMapData<QString,SpHomeIcon*> **)(this + 0x3c),param_1);
  piVar6 = (int *)0x0;
  if (iVar1 != 0) {
    piVar6 = *(int **)(iVar1 + 0x10);
  }
  iVar7 = *(int *)(*(int *)(this + 0x38) + 8);
  iVar1 = *(int *)(*(int *)(this + 0x38) + 0xc);
  local_34 = 1;
  uStack_30 = 0x88;
  local_2c = "base/gridwidget.cpp";
  local_28 = "bool IconGrid::setState(const QString&, const GridWidget::IconState&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[IconGrid]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setState");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x88);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  QDebug::operator<<(pQVar2,*(int *)param_2);
  QDebug::~QDebug(aQStack_38);
  if (piVar6 == (int *)0x0) {
    return false;
  }
  this_00 = (QList<QString> *)(this + 0x38);
  if (*(int *)param_2 == 0) {
    QList<QString>::removeOne(this_00,param_1);
    pcVar5 = *(code **)(*piVar6 + 0x34);
    uVar4 = 0;
  }
  else {
    if (*(int *)param_2 == 1) {
      QWidget::setDisabled(SUB41(piVar6,0));
    }
    else {
      QWidget::setEnabled(SUB41(piVar6,0));
    }
    iVar3 = QList<QString>::contains(this_00,param_1);
    if (iVar3 != 0) goto LAB_41e9dcfa;
    QList<QString>::append(this_00,param_1);
    uVar4 = 1;
    pcVar5 = *(code **)(*piVar6 + 0x34);
  }
  (*pcVar5)(piVar6,uVar4);
LAB_41e9dcfa:
  return *(int *)(*(int *)(this + 0x38) + 0xc) - *(int *)(*(int *)(this + 0x38) + 8) !=
         iVar1 - iVar7;
}
