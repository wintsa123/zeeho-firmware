// 功能：SetupView::RefreshSelectItem：按 key 从模型找到对应的设置条目并写入新的 QVariant 数据，列出更新成功返回 1，模型为空或找不到条目返回 0。
// 名称：RefreshSelectItem
// 地址：0x6bef0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::RefreshSelectItem(QString, QVariant) */

undefined4 __thiscall
SetupView::RefreshSelectItem(SetupView *this,QString *param_2,undefined4 param_3)

{
  int *piVar1;
  QDebug *pQVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  QModelIndex *pQVar7;
  SetupItem *local_60 [2];
  int *local_58 [2];
  RefCount *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (*(int *)(this + 0x20) == 0) {
    local_40 = 1;
    uStack_3c = 0x281;
    local_38 = "src/setupviewImpl.cpp";
    local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"model is NULL");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_50);
  }
  else {
    local_50 = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_50);
    QSharedPointer<SetupItem>::QSharedPointer
              ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)(this + 0x34));
    getDesignatedItem((QSharedPointer<SetupItem> *)local_60,this,(QString *)&local_50,
                      (QSharedPointer<SetupItem> *)&local_40);
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
    QString::~QString((QString *)&local_50);
    if (local_60[0] != (SetupItem *)0x0) {
      uVar3 = SetupItem::getSetupType(local_60[0]);
      if (uVar3 < 6) {
        if (uVar3 < 4) {
          if (uVar3 == 3) {
            QVariant::toString();
            QSharedPointer<SetupItem>::QSharedPointer
                      ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)local_60);
            getDesignatedItem((QSharedPointer<SetupItem> *)local_58,this,(QString *)&local_50,
                              (QSharedPointer<SetupItem> *)&local_40);
            QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
            QString::~QString((QString *)&local_50);
            if (local_58[0] == (int *)0x0) {
              local_40 = 1;
              uStack_3c = 599;
              local_38 = "src/setupviewImpl.cpp";
              local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
              local_30 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Get select item failed.");
              QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
              QDebug::~QDebug((QDebug *)&local_50);
            }
            else {
              iVar6 = 0;
              while( true ) {
                local_40 = 0xffffffff;
                uStack_3c = 0xffffffff;
                local_38 = (char *)0x0;
                local_34 = (char *)0x0;
                iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x3c))
                                  (*(int **)(this + 0x20),(QSharedPointer<SetupItem> *)&local_40);
                if (iVar4 <= iVar6) break;
                pQVar7 = *(QModelIndex **)(this + 0x20);
                local_50 = (RefCount *)0xffffffff;
                uStack_4c = 0xffffffff;
                local_48 = 0;
                uStack_44 = 0;
                (**(code **)(*(int *)pQVar7 + 0x30))
                          ((QSharedPointer<SetupItem> *)&local_40,pQVar7,iVar6,0,
                           (QString *)&local_50);
                piVar1 = (int *)QStandardItemModel::itemFromIndex(pQVar7);
                if (piVar1 == (int *)0x0) {
                  local_40 = 1;
                  uStack_3c = 0x253;
                  local_38 = "src/setupviewImpl.cpp";
                  local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
                  local_30 = "default";
                  QMessageLogger::debug();
                  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
                  pQVar2 = (QDebug *)
                           QDebug::operator<<(pQVar2,"Get designated QStandardItem failed.");
                  QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
                  QDebug::~QDebug((QDebug *)&local_50);
                }
                else {
                  (**(code **)(*piVar1 + 8))((QSharedPointer<SetupItem> *)&local_40,piVar1,0x102);
                  QVariant::toString();
                  iVar4 = operator==((QString *)&local_50,param_2);
                  QString::~QString((QString *)&local_50);
                  QVariant::~QVariant((QVariant *)&local_40);
                  if (iVar4 != 0) {
                    pcVar5 = *(code **)(*piVar1 + 0xc);
                    (**(code **)(*local_58[0] + 8))((QString *)&local_50);
                    QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
                    (*pcVar5)(piVar1,(QSharedPointer<SetupItem> *)&local_40,0x104);
                    QVariant::~QVariant((QVariant *)&local_40);
                    QString::~QString((QString *)&local_50);
                    local_40 = 1;
                    uStack_3c = 0x24f;
                    local_38 = "src/setupviewImpl.cpp";
                    local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
                    local_30 = "default";
                    QMessageLogger::debug();
                    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
                    QDebug::operator<<(pQVar2,"set model data.");
                    QDebug::~QDebug((QDebug *)&local_50);
                    QSharedPointer<SetupItem>::~QSharedPointer
                              ((QSharedPointer<SetupItem> *)local_58);
                    goto LAB_0006c0a6;
                  }
                }
                iVar6 = iVar6 + 1;
              }
            }
            QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_58);
          }
        }
        else {
          iVar6 = 0;
          while( true ) {
            local_40 = 0xffffffff;
            uStack_3c = 0xffffffff;
            local_38 = (char *)0x0;
            local_34 = (char *)0x0;
            iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x3c))
                              (*(int **)(this + 0x20),(QSharedPointer<SetupItem> *)&local_40);
            if (iVar4 <= iVar6) break;
            pQVar7 = *(QModelIndex **)(this + 0x20);
            local_50 = (RefCount *)0xffffffff;
            uStack_4c = 0xffffffff;
            local_48 = 0;
            uStack_44 = 0;
            (**(code **)(*(int *)pQVar7 + 0x30))
                      ((QSharedPointer<SetupItem> *)&local_40,pQVar7,iVar6,0,(QString *)&local_50);
            piVar1 = (int *)QStandardItemModel::itemFromIndex(pQVar7);
            if (piVar1 == (int *)0x0) {
              local_40 = 1;
              uStack_3c = 0x267;
              local_38 = "src/setupviewImpl.cpp";
              local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
              local_30 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Get designated QStandardItem failed.");
              QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
              QDebug::~QDebug((QDebug *)&local_50);
            }
            else {
              (**(code **)(*piVar1 + 8))((QSharedPointer<SetupItem> *)&local_40,piVar1,0x102);
              QVariant::toString();
              iVar4 = operator==((QString *)&local_50,param_2);
              QString::~QString((QString *)&local_50);
              QVariant::~QVariant((QVariant *)&local_40);
              if (iVar4 != 0) {
                (**(code **)(*piVar1 + 0xc))(piVar1,param_3,0x104);
                local_40 = 1;
                uStack_3c = 0x263;
                local_38 = "src/setupviewImpl.cpp";
                local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
                local_30 = "default";
                QMessageLogger::debug();
                pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
                QDebug::operator<<(pQVar2,"set model data.");
                goto LAB_0006c36c;
              }
            }
            iVar6 = iVar6 + 1;
          }
        }
      }
      else if (uVar3 == 10) {
        iVar6 = 0;
        while( true ) {
          local_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
          local_38 = (char *)0x0;
          local_34 = (char *)0x0;
          iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x3c))
                            (*(int **)(this + 0x20),(QSharedPointer<SetupItem> *)&local_40);
          if (iVar4 <= iVar6) break;
          pQVar7 = *(QModelIndex **)(this + 0x20);
          local_50 = (RefCount *)0xffffffff;
          uStack_4c = 0xffffffff;
          local_48 = 0;
          uStack_44 = 0;
          (**(code **)(*(int *)pQVar7 + 0x30))
                    ((QSharedPointer<SetupItem> *)&local_40,pQVar7,iVar6,0,(QString *)&local_50);
          piVar1 = (int *)QStandardItemModel::itemFromIndex(pQVar7);
          if (piVar1 == (int *)0x0) {
            local_40 = 1;
            uStack_3c = 0x277;
            local_38 = "src/setupviewImpl.cpp";
            local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Get designated QStandardItem failed.");
            QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
            QDebug::~QDebug((QDebug *)&local_50);
          }
          else {
            (**(code **)(*piVar1 + 8))((QSharedPointer<SetupItem> *)&local_40,piVar1,0x102);
            QVariant::toString();
            iVar4 = operator==((QString *)&local_50,param_2);
            QString::~QString((QString *)&local_50);
            QVariant::~QVariant((QVariant *)&local_40);
            if (iVar4 != 0) {
              (**(code **)(*piVar1 + 0xc))(piVar1,param_3,0x104);
              local_40 = 1;
              uStack_3c = 0x273;
              local_38 = "src/setupviewImpl.cpp";
              local_34 = "bool SetupView::RefreshSelectItem(QString, QVariant)";
              local_30 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
              QDebug::operator<<(pQVar2,"set model data.");
LAB_0006c36c:
              QDebug::~QDebug((QDebug *)&local_50);
LAB_0006c0a6:
              QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_60);
              return 1;
            }
          }
          iVar6 = iVar6 + 1;
        }
      }
    }
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_60);
  }
  return 0;
}
