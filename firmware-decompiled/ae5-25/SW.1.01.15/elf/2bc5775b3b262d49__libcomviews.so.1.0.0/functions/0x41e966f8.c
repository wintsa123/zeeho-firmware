// 功能：构造 BaseBar 对象。
// 名称：BaseBar
// 地址：0x41e966f8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::BaseBar(QRect, QWidget*) */

BaseBar * __thiscall BaseBar::BaseBar(BaseBar *this,int param_2)

{
  bool bVar1;
  Ui_ComBar *this_00;
  QTimer *this_01;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 in_stack_00000004;
  Connection aCStack_94 [4];
  Connection aCStack_90 [4];
  Connection aCStack_8c [4];
  int *local_88 [2];
  Connection aCStack_80 [8];
  int local_78 [2];
  QVariant aQStack_70 [16];
  QVariant aQStack_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  char *local_44;
  char *local_40;

  QWidget::QWidget((QWidget *)this,in_stack_00000004,0);
  *(undefined ***)this = &PTR_metaObject_41f042d8;
  *(undefined ***)(this + 8) = &PTR__BaseBar_41f043a8;
  this_00 = operator_new(0x78);
  *(undefined2 *)(this + 0x28) = 1;
  *(Ui_ComBar **)(this + 0x18) = this_00;
  *(undefined4 *)(this + 0x20) = 8;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 **)(this + 0x2c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x30) = 0;
  Ui_ComBar::setupUi(this_00,(QWidget *)this);
  QWidget::setGeometry(this);
  setBarOnLeft(this,param_2 == 0);
  QObject::connect(aCStack_94,*(undefined4 *)(*(int *)(this + 0x18) + 0x20),"2btnReleased(QString)",
                   this,"1btnClicked(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_94);
  QObject::connect(aCStack_90,*(undefined4 *)(*(int *)(this + 0x18) + 0x1c),"2btnReleased(QString)",
                   this,"1btnClicked(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_90);
  QObject::connect(aCStack_8c,*(undefined4 *)(*(int *)(this + 0x18) + 0x70),"2btnClicked(QString)",
                   this,"1btnClicked(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_8c);
  QObject::connect((Connection *)local_88,*(undefined4 *)(*(int *)(this + 0x18) + 0x70),
                   "2btnLongPress(QString)",this,"1homeLongPress()",0);
  QMetaObject::Connection::~Connection((Connection *)local_88);
  QObject::connect(aCStack_80,*(undefined4 *)(*(int *)(this + 0x18) + 0x70),
                   "2btnLongRelease(QString)",this,"1homeLongRelease()",0);
  QMetaObject::Connection::~Connection(aCStack_80);
  QObject::connect((Connection *)local_78,*(undefined4 *)(*(int *)(this + 0x18) + 8),
                   "2releaseMask(QPoint)",this,"1maskClicked(QPoint)",0);
  QMetaObject::Connection::~Connection((Connection *)local_78);
  spappframework::ModuleManager::self();
  pcVar6 = *(code **)(*local_88[0] + 0x30);
  QString::QString((QString *)&local_50,"info");
  (*pcVar6)(aCStack_80,local_88[0],(QString *)&local_50);
  QString::~QString((QString *)&local_50);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>
            ((QSharedPointer_conflict *)local_78);
  if (local_78[0] != 0) {
    InfoModulePlugin::getInfoModule();
    uVar4 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = local_4c;
    uVar5 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = local_50;
    local_50 = uVar5;
    local_4c = uVar4;
    QSharedPointer<InfoModule>::~QSharedPointer((QSharedPointer<InfoModule> *)&local_50);
    if (*(int *)(this + 0x30) != 0) {
      local_50 = 1;
      local_4c = 0x41;
      local_48 = "base/basebar.cpp";
      local_44 = "BaseBar::BaseBar(QRect, QWidget*)";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_94,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[comwidget.cpp]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[get info from module]:");
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aCStack_90,"carplay");
      InfoModule::getSysState(aQStack_70,uVar4,aCStack_90);
      bVar1 = (bool)QVariant::toBool();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,bVar1);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aCStack_8c,"carplay");
      InfoModule::getSysState(aQStack_60,uVar4,aCStack_8c);
      bVar1 = (bool)QVariant::toBool();
      QDebug::operator<<(pQVar2,bVar1);
      QVariant::~QVariant(aQStack_60);
      QString::~QString((QString *)aCStack_8c);
      QVariant::~QVariant(aQStack_70);
      QString::~QString((QString *)aCStack_90);
      QDebug::~QDebug((QDebug *)aCStack_94);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aQStack_60,"carplay");
      InfoModule::getSysState((QString *)&local_50,uVar4,aQStack_60);
      uVar4 = QVariant::toBool();
      setState(this,0x20,uVar4);
      QVariant::~QVariant((QVariant *)&local_50);
      QString::~QString((QString *)aQStack_60);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aQStack_60,"AndroidAuto");
      InfoModule::getSysState((QString *)&local_50,uVar4,aQStack_60);
      uVar4 = QVariant::toBool();
      setState(this,0x40,uVar4);
      QVariant::~QVariant((QVariant *)&local_50);
      QString::~QString((QString *)aQStack_60);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aQStack_60,"autolink");
      InfoModule::getSysState((QString *)&local_50,uVar4,aQStack_60);
      uVar4 = QVariant::toBool();
      setState(this,0x80,uVar4);
      QVariant::~QVariant((QVariant *)&local_50);
      QString::~QString((QString *)aQStack_60);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aQStack_60,"iosmirror");
      InfoModule::getSysState((QVariant *)&local_50,uVar4,aQStack_60);
      uVar4 = QVariant::toBool();
      setState(this,2,uVar4);
      QVariant::~QVariant((QVariant *)&local_50);
      QString::~QString((QString *)aQStack_60);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aQStack_60,"airplay");
      InfoModule::getSysState((QVariant *)&local_50,uVar4,(QString *)aQStack_60);
      uVar4 = QVariant::toBool();
      setState(this,0x200,uVar4);
      QVariant::~QVariant((QVariant *)&local_50);
      QString::~QString((QString *)aQStack_60);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aCStack_8c,"btMusicMode");
      InfoModule::getSysState((QString *)aQStack_60,uVar4,(QString *)aCStack_8c);
      iVar3 = QVariant::toBool();
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)(this + 0x30);
        QString::QString((QString *)aQStack_70,"btphone");
        InfoModule::getSysState((QVariant *)&local_50,uVar4,(QString *)aQStack_70);
        iVar3 = QVariant::toBool();
        QVariant::~QVariant((QVariant *)&local_50);
        QString::~QString((QString *)aQStack_70);
      }
      QVariant::~QVariant(aQStack_60);
      QString::~QString((QString *)aCStack_8c);
      setState(this,0x100,iVar3 != 0);
      uVar4 = *(undefined4 *)(this + 0x30);
      QString::QString((QString *)aQStack_60,"btSignal");
      InfoModule::getSysState((QVariant *)&local_50,uVar4,(QString *)aQStack_60);
      iVar3 = QVariant::toInt((bool *)&local_50);
      setBtSignal(this,iVar3);
      QVariant::~QVariant((QVariant *)&local_50);
      QString::~QString((QString *)aQStack_60);
    }
    QObject::connect(aQStack_70,*(undefined4 *)(this + 0x30),"2entryChangedSig(QString, QVariant)",
                     this,"1entryChangedSlot(QString, QVariant)",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_70);
  }
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 0x1c) = this_01;
  QTimer::setInterval((int)this_01);
  QObject::connect(aQStack_60,*(undefined4 *)(this + 0x1c),"2timeout()",this,"1showTimerSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_60);
  QTimer::start();
  refreshComBar(this);
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_78);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aCStack_80);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_88);
  return this;
}
