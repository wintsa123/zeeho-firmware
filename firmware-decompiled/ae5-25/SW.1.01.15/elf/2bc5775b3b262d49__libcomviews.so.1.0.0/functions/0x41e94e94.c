// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：signalSlotsConnect
// 地址：0x41e94e94
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::signalSlotsConnect() */

void __thiscall BaseBar::signalSlotsConnect(BaseBar *this)

{
  undefined4 uVar1;
  code *pcVar2;
  QString aQStack_34 [4];
  int *local_30 [2];
  int *local_28 [3];

  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_30[0] + 0x30);
  QString::QString(aQStack_34,"carplay");
  (*pcVar2)((QSharedPointer<spappframework::Module> *)local_28,local_30[0],aQStack_34);
  QString::~QString(aQStack_34);
  if (local_28[0] != (int *)0x0) {
    uVar1 = (**(code **)(*local_28[0] + 0x40))();
    QObject::connect(aQStack_34,this,"2btnClickedSigToCp()",uVar1,"1btnClickedSigToCp()",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_34);
    this[0x29] = (BaseBar)0x1;
    btnClickedSigToCp(this);
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_28);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_30);
  return;
}
