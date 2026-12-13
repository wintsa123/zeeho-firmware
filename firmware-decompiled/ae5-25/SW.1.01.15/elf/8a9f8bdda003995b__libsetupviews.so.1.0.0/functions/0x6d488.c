// 功能：SetupView：设置 ChangedSetting。
// 名称：setChangedSetting
// 地址：0x6d488
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::setChangedSetting(QString, QVariant) */

void __thiscall SetupView::setChangedSetting(SetupView *this,QString *param_2,QVariant *param_3)

{
  RefCount *pRVar1;
  bool bVar2;
  QDebug *pQVar3;
  int iVar4;
  QObject *pQVar5;
  QBasicAtomicInteger<int> *this_00;
  undefined4 uVar6;
  QWeakPointer<QObject> *this_01;
  RefCount *local_78;
  RefCount *pRStack_74;
  QDebug aQStack_70 [4];
  QDebug aQStack_6c [4];
  SetupItem *local_68 [2];
  QDebug aQStack_60 [16];
  RefCount *local_50;
  QObject *local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  local_3c = 0xda;
  local_38 = "src/setupviewImpl.cpp";
  local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)local_68,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"changeState in but do nothing");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2);
  QDebug::QDebug(aQStack_60,pQVar3);
  ::operator<<((QDebug *)&local_50,aQStack_60,param_3);
  QDebug::~QDebug((QDebug *)&local_50);
  QDebug::~QDebug(aQStack_60);
  QDebug::~QDebug((QDebug *)local_68);
  local_78 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_78);
  QVariant::QVariant((QVariant *)aQStack_60,param_3);
  if (*(int *)(this + 0x34) == 0) {
    local_40 = 1;
    local_3c = 0x11e;
    local_38 = "src/setupviewImpl.cpp";
    local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[31m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[1m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"rootEntry err");
    QDebug::operator<<(pQVar3,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_50);
    goto LAB_0006d666;
  }
  local_40 = 1;
  local_3c = 0xe0;
  local_38 = "src/setupviewImpl.cpp";
  local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
  iVar4 = SetupItem::getSetupType(*(SetupItem **)(this + 0x34));
  QDebug::operator<<(pQVar3,iVar4);
  QDebug::~QDebug((QDebug *)&local_50);
  iVar4 = SetupItem::getSetupType(*(SetupItem **)(this + 0x34));
  if (iVar4 == 3) {
    SetupItem::getStringId();
    pRVar1 = local_78;
    local_78 = pRStack_74;
    pRStack_74 = pRVar1;
    QString::~QString((QString *)&pRStack_74);
    QVariant::QVariant((QVariant *)&local_50,param_2);
    std::swap<QVariant::Private>((Private *)aQStack_60,(Private *)&local_50);
    QVariant::~QVariant((QVariant *)&local_50);
    local_40 = 1;
    local_3c = 0xe5;
    local_38 = "src/setupviewImpl.cpp";
    local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"select exe:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_78);
    QDebug::QDebug((QDebug *)&local_50,pQVar3);
    ::operator<<((QDebug *)local_68,(QDebug *)&local_50,aQStack_60);
    QDebug::~QDebug((QDebug *)local_68);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_6c);
    local_50 = local_78;
    QtPrivate::RefCount::ref(local_78);
    QVariant::QVariant((QVariant *)&local_40,(QVariant *)aQStack_60);
    exeFuncSet(this,(QDebug *)&local_50,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)&local_50);
    goto LAB_0006d666;
  }
  local_50 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_50);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)(this + 0x34));
  getDesignatedItem((QDebug *)local_68,this,(QDebug *)&local_50,(QVariant *)&local_40);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
  QString::~QString((QString *)&local_50);
  if (local_68[0] != (SetupItem *)0x0) {
    uVar6 = SetupItem::getSetupType(local_68[0]);
    switch(uVar6) {
    case 1:
    case 2:
    case 3:
      SetupItem::getStringId();
      iVar4 = operator==((QString *)&local_50,(QString *)&SetupStrIdConst::setupFactory);
      if (iVar4 == 0) {
        SetupItem::getStringId();
        iVar4 = operator==((QString *)&local_40,(QString *)&SetupStrIdConst::setupDiParentalCtrl);
        QString::~QString((QString *)&local_40);
      }
      QString::~QString((QString *)&local_50);
      if (iVar4 == 0) {
        QSharedPointer<SetupItem>::QSharedPointer
                  ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)local_68);
        showNextLevel(this,(QVariant *)&local_40);
        QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
        local_40 = 1;
        local_3c = 0x114;
        local_38 = "src/setupviewImpl.cpp";
        local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
        QDebug::operator<<(pQVar3,"setup enter next page");
        goto LAB_0006d9f8;
      }
      local_40 = 1;
      local_3c = 0x110;
      local_38 = "src/setupviewImpl.cpp";
      local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"check password:");
      SetupItem::getStringId();
      QDebug::operator<<(pQVar3,(QString *)&local_50);
      QString::~QString((QString *)&local_50);
      QDebug::~QDebug(aQStack_6c);
      QSharedPointer<SetupItem>::QSharedPointer
                ((QSharedPointer<SetupItem> *)&local_40,(QSharedPointer *)local_68);
      showCheckPassword(this,(QVariant *)&local_40);
      QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_40);
      break;
    case 4:
    case 5:
    case 8:
    case 10:
      local_40 = 1;
      local_3c = 0xf0;
      local_38 = "src/setupviewImpl.cpp";
      local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"select onoff or scale or exefunc");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_78);
      QDebug::QDebug((QDebug *)&local_50,pQVar3);
      ::operator<<(aQStack_70,(QDebug *)&local_50,aQStack_60);
      QDebug::~QDebug(aQStack_70);
      QDebug::~QDebug((QDebug *)&local_50);
      QDebug::~QDebug(aQStack_6c);
      local_50 = local_78;
      QtPrivate::RefCount::ref(local_78);
      QVariant::QVariant((QVariant *)&local_40,(QVariant *)aQStack_60);
      exeFuncSet(this,(QDebug *)&local_50,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)&local_50);
      break;
    case 6:
      local_40 = 1;
      local_3c = 0x108;
      local_38 = "src/setupviewImpl.cpp";
      local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
      QDebug::operator<<(pQVar3,"select Display");
LAB_0006d9f8:
      QDebug::~QDebug((QDebug *)&local_50);
      break;
    case 7:
      local_40 = 1;
      local_3c = 0xf5;
      local_38 = "src/setupviewImpl.cpp";
      local_34 = "void SetupView::setChangedSetting(QString, QVariant)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupview]");
      QDebug::operator<<(pQVar3,"select Extended");
      QDebug::~QDebug((QDebug *)&local_50);
      if (*(int *)(local_68[0] + 0x14) != 0) {
        this_01 = (QWeakPointer<QObject> *)(this + 0x48);
        iVar4 = QWeakPointer<QObject>::data(this_01);
        if (iVar4 != 0) {
          QObject::deleteLater();
        }
        iVar4 = *(int *)(this + 0x14);
        local_38 = (char *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
        local_34 = (char *)(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
        local_40 = 0;
        local_3c = 0;
        pQVar5 = (QObject *)(**(code **)(local_68[0] + 0x14))(this,0,0,local_38,local_34);
        if (pQVar5 == (QObject *)0x0) {
          this_00 = (QBasicAtomicInteger<int> *)0x0;
        }
        else {
          this_00 = (QBasicAtomicInteger<int> *)
                    QtSharedPointer::ExternalRefCountData::getAndRef(pQVar5);
        }
        local_50 = (RefCount *)this_00;
        local_4c = pQVar5;
        if (this_00 != *(QBasicAtomicInteger<int> **)(this + 0x48)) {
          if (this_00 != (QBasicAtomicInteger<int> *)0x0) {
            QBasicAtomicInteger<int>::ref(this_00);
          }
          if (((*(int **)(this + 0x48) != (int *)0x0) &&
              (bVar2 = QBasicAtomicOps<4>::deref<int>(*(int **)(this + 0x48)), !bVar2)) &&
             (*(void **)(this + 0x48) != (void *)0x0)) {
            operator_delete(*(void **)(this + 0x48));
          }
          *(QBasicAtomicInteger<int> **)(this + 0x48) = this_00;
          *(QObject **)(this + 0x4c) = pQVar5;
        }
        QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_50);
        iVar4 = QWeakPointer<QObject>::data(this_01);
        if (iVar4 != 0) {
          QWidget::show();
        }
        SetupItem::getStringId();
        iVar4 = operator==((QString *)&local_50,(QString *)&SetupStrIdConst::setupSetTime);
        QString::~QString((QString *)&local_50);
        if (iVar4 != 0) {
          uVar6 = QWeakPointer<QObject>::data(this_01);
          QObject::connect((Connection *)aQStack_6c,uVar6,"2refreshTime()",this,"2refreshBarSig()",0
                          );
          QMetaObject::Connection::~Connection((Connection *)aQStack_6c);
        }
      }
    }
  }
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_68);
LAB_0006d666:
  QVariant::~QVariant((QVariant *)aQStack_60);
  QString::~QString((QString *)&local_78);
  return;
}
