// 功能：SetupView：读取 DesignatedItem。
// 名称：getDesignatedItem
// 地址：0x6a658
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::getDesignatedItem(QString, QSharedPointer<SetupItem>) */

QSharedPointer<SetupItem> *
SetupView::getDesignatedItem
          (QSharedPointer<SetupItem> *param_1,int param_2,QString *param_3,QSharedPointer *param_4)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QDebug aQStack_5c [4];
  QString aQStack_58 [4];
  int local_54 [2];
  int *local_4c;
  undefined4 uStack_48;
  int *local_44 [2];
  int *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)local_54,param_4);
  if (local_54[0] == 0) {
    QSharedPointer<SetupItem>::operator=
              ((QSharedPointer<SetupItem> *)local_54,(QSharedPointer *)(param_2 + 0x34));
  }
  if (local_54[0] != 0) {
    SetupItem::getSubItems();
    piVar1 = local_3c;
    QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
              ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_3c);
    if (piVar1 != (int *)0x0) {
      local_4c = (int *)0x0;
      uStack_48 = 0;
      SetupItem::getSubItems();
      iVar5 = *(int *)(*local_44[0] + 8);
      iVar4 = *(int *)(*local_44[0] + 0xc);
      QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
                ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)local_44);
      for (iVar6 = 0; iVar6 < iVar4 - iVar5; iVar6 = iVar6 + 1) {
        SetupItem::getSubItems();
        QSharedPointer<SetupItem>::operator=
                  ((QSharedPointer<SetupItem> *)&local_4c,
                   *(QSharedPointer **)(*local_3c + (*(int *)(*local_3c + 8) + iVar6) * 4 + 0x10));
        QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
                  ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_3c);
        SetupItem::getStringId();
        iVar2 = operator==((QString *)&local_3c,param_3);
        QString::~QString((QString *)&local_3c);
        if (iVar2 != 0) {
          local_3c = (int *)0x1;
          uStack_38 = 0x154;
          local_34 = "src/setupviewImpl.cpp";
          local_30 =
          "QSharedPointer<SetupItem> SetupView::getDesignatedItem(QString, QSharedPointer<SetupItem>)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetItem:");
          SetupItem::getStringId();
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
          (**(code **)(*local_4c + 8))((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)local_44)
          ;
          QDebug::operator<<(pQVar3,(QString *)local_44);
          QString::~QString((QString *)local_44);
          QString::~QString(aQStack_58);
          QDebug::~QDebug(aQStack_5c);
          QSharedPointer<SetupItem>::QSharedPointer(param_1,(QSharedPointer *)&local_4c);
          QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_4c);
          goto LAB_0006a7b0;
        }
      }
      QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_4c);
    }
  }
  local_3c = (int *)0x1;
  uStack_38 = 0x15a;
  local_34 = "src/setupviewImpl.cpp";
  local_30 =
  "QSharedPointer<SetupItem> SetupView::getDesignatedItem(QString, QSharedPointer<SetupItem>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
  QDebug::operator<<(pQVar3,"get Designated item ERR");
  QDebug::~QDebug((QDebug *)local_44);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
LAB_0006a7b0:
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_54);
  return param_1;
}
