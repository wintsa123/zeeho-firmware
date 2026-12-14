// 功能：SetupView::refreshModel：遍历列表模型中的设计条目，读取 SetupControl 的当前设置值写回对应 QStandardItem 并同步禁用/使能状态。
// 名称：refreshModel
// 地址：0x6b56c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::refreshModel() */

void __thiscall SetupView::refreshModel(SetupView *this)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QModelIndex *pQVar6;
  code *pcVar7;
  int local_b4;
  RefCount *local_98;
  QDebug aQStack_94 [4];
  QDebug aQStack_90 [4];
  QDebug aQStack_8c [4];
  RefCount *local_88 [2];
  undefined4 local_80 [2];
  undefined4 local_78;
  undefined4 local_70 [2];
  undefined4 local_68;
  Private aPStack_60 [16];
  RefCount *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (*(int *)(this + 0x20) != 0) {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0x1c0;
    local_38 = "src/setupviewImpl.cpp";
    local_34 = "void SetupView::refreshModel()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"refreshModel");
    QDebug::operator<<(pQVar2,"in");
    QDebug::~QDebug((QDebug *)&local_50);
    local_80[0] = 0;
    local_70[0] = 0;
    local_98 = (RefCount *)&QArrayData::shared_null;
    local_78 = 0x80000000;
    local_68 = 0x80000000;
    QWidget::setUpdatesEnabled(SUB41(this,0));
    local_b4 = 0;
    while( true ) {
      local_40 = (RefCount *)0xffffffff;
      uStack_3c = 0xffffffff;
      local_38 = (char *)0x0;
      local_34 = (char *)0x0;
      iVar3 = (**(code **)(**(int **)(this + 0x20) + 0x3c))
                        (*(int **)(this + 0x20),(QVariant *)&local_40);
      if (iVar3 <= local_b4) break;
      pQVar6 = *(QModelIndex **)(this + 0x20);
      local_50 = (RefCount *)0xffffffff;
      uStack_4c = 0xffffffff;
      local_48 = 0;
      uStack_44 = 0;
      (**(code **)(*(int *)pQVar6 + 0x30))
                ((QVariant *)&local_40,pQVar6,local_b4,0,(QDebug *)&local_50);
      piVar4 = (int *)QStandardItemModel::itemFromIndex(pQVar6);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((QVariant *)&local_40,piVar4,0x102);
        QVariant::toString();
        pRVar1 = local_88[0];
        local_88[0] = local_98;
        local_98 = pRVar1;
        QString::~QString((QString *)local_88);
        QVariant::~QVariant((QVariant *)&local_40);
        local_50 = local_98;
        QtPrivate::RefCount::ref(local_98);
        QSharedPointer<SetupItem>::QSharedPointer
                  ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)(this + 0x34));
        getDesignatedItem((QString *)local_88,this,(QDebug *)&local_50,(QVariant *)&local_40);
        QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
        QString::~QString((QString *)&local_50);
        local_40 = local_98;
        QtPrivate::RefCount::ref(local_98);
        iVar3 = checkDisableItem(this,(QVariant *)&local_40);
        QString::~QString((QString *)&local_40);
        local_40 = (RefCount *)0x1;
        uStack_3c = 0x1d1;
        local_38 = "src/setupviewImpl.cpp";
        local_34 = "void SetupView::refreshModel()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
        QDebug::operator<<(pQVar2,(QString *)&local_98);
        QDebug::~QDebug((QDebug *)&local_50);
        iVar5 = QStandardItem::flags();
        if (iVar3 == -((iVar5 << 0x1a) >> 0x1f)) {
          QStandardItem::setEnabled(SUB41(piVar4,0));
        }
        if (local_88[0] != (RefCount *)0x0) {
          pcVar7 = *(code **)(*piVar4 + 0xc);
          (**(code **)(*(int *)local_88[0] + 8))((QDebug *)&local_50);
          QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
          (*pcVar7)(piVar4,(QVariant *)&local_40,0);
          QVariant::~QVariant((QVariant *)&local_40);
          QString::~QString((QString *)&local_50);
        }
        (**(code **)(*piVar4 + 8))((QVariant *)&local_40,piVar4,0x103);
        iVar3 = QVariant::toInt((bool *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        if ((iVar3 - 3U < 3) || (iVar3 == 10)) {
          (**(code **)(*piVar4 + 8))(aPStack_60,piVar4,0x104);
          std::swap<QVariant::Private>((Private *)local_80,aPStack_60);
          QVariant::~QVariant((QVariant *)aPStack_60);
          local_40 = local_98;
          QtPrivate::RefCount::ref(local_98);
          SetupControl::getItemSetting((SetupControl *)&local_50,(QVariant *)&local_40);
          std::swap<QVariant::Private>((Private *)local_70,(Private *)&local_50);
          QVariant::~QVariant((QVariant *)&local_50);
          QString::~QString((QString *)&local_40);
          if (local_88[0] != (RefCount *)0x0) {
            if (iVar3 == 3) {
              QVariant::toString();
              QSharedPointer<SetupItem>::QSharedPointer
                        ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)local_88);
              getDesignatedItem((QDebug *)&local_50,this,aPStack_60,(QVariant *)&local_40);
              QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
              QString::~QString((QString *)aPStack_60);
              if (local_50 != (RefCount *)0x0) {
                (**(code **)(*(int *)local_50 + 8))(aPStack_60);
                QVariant::QVariant((QVariant *)&local_40,(QString *)aPStack_60);
                std::swap<QVariant::Private>((Private *)local_70,(Private *)&local_40);
                QVariant::~QVariant((QVariant *)&local_40);
                QString::~QString((QString *)aPStack_60);
              }
              QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_50);
            }
            else {
              if (iVar3 == 5) {
                pcVar7 = *(code **)(*piVar4 + 0xc);
                (**(code **)(*(int *)local_88[0] + 0xc))((QDebug *)&local_50);
                QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
                (*pcVar7)(piVar4,(QVariant *)&local_40,0x106);
                QVariant::~QVariant((QVariant *)&local_40);
                QString::~QString((QString *)&local_50);
                pcVar7 = *(code **)(*piVar4 + 0xc);
                (**(code **)(*(int *)local_88[0] + 0x10))((QDebug *)&local_50);
                QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
                (*pcVar7)(piVar4,(QVariant *)&local_40,0x107);
              }
              else {
                if (iVar3 != 10) goto LAB_0006b7e2;
                pcVar7 = *(code **)(*piVar4 + 0xc);
                (**(code **)(*(int *)local_88[0] + 0xc))((QDebug *)&local_50);
                QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
                (*pcVar7)(piVar4,(QVariant *)&local_40,0x106);
                QVariant::~QVariant((QVariant *)&local_40);
                QString::~QString((QString *)&local_50);
                pcVar7 = *(code **)(*piVar4 + 0xc);
                (**(code **)(*(int *)local_88[0] + 0x10))((QDebug *)&local_50);
                QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
                (*pcVar7)(piVar4,(QVariant *)&local_40,0x107);
              }
              QVariant::~QVariant((QVariant *)&local_40);
              QString::~QString((QString *)&local_50);
            }
          }
LAB_0006b7e2:
          local_40 = (RefCount *)0x1;
          uStack_3c = 0x1f0;
          local_38 = "src/setupviewImpl.cpp";
          local_34 = "void SetupView::refreshModel()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_94,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_98);
          QDebug::QDebug(aQStack_8c,pQVar2);
          ::operator<<(aPStack_60,aQStack_8c,(Private *)local_80);
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aPStack_60,"value changed to");
          QDebug::QDebug((QDebug *)&local_50,pQVar2);
          ::operator<<(aQStack_90,(QDebug *)&local_50,local_70);
          QDebug::~QDebug(aQStack_90);
          QDebug::~QDebug((QDebug *)&local_50);
          QDebug::~QDebug((QDebug *)aPStack_60);
          QDebug::~QDebug(aQStack_8c);
          QDebug::~QDebug(aQStack_94);
          iVar3 = QVariant::cmp((QVariant *)local_80);
          if (iVar3 == 0) {
            (**(code **)(*piVar4 + 0xc))(piVar4,local_70,0x104);
            local_40 = (RefCount *)0x1;
            uStack_3c = 500;
            local_38 = "src/setupviewImpl.cpp";
            local_34 = "void SetupView::refreshModel()";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aPStack_60,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_98);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"value changed to");
            QDebug::QDebug((QDebug *)&local_50,pQVar2);
            ::operator<<(aQStack_8c,(QDebug *)&local_50,local_70);
            QDebug::~QDebug(aQStack_8c);
            QDebug::~QDebug((QDebug *)&local_50);
            QDebug::~QDebug((QDebug *)aPStack_60);
          }
        }
        QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_88);
      }
      local_b4 = local_b4 + 1;
    }
    QWidget::setUpdatesEnabled(SUB41(this,0));
    QVariant::~QVariant((QVariant *)local_70);
    QVariant::~QVariant((QVariant *)local_80);
    QString::~QString((QString *)&local_98);
  }
  return;
}
