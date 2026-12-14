// 功能：MenuSet::Init：设置标题（this+0x68）、把 this+0x90 置 4，构造配置项列表：MotoSet（图标 ic_vehicle_sel1/nor1、文字 DAT_0018dba6、分组 MenuSet）、RideSet（ic_smart_sel/nor、DAT_0019ec98，除配置字节 10==0x1b 且字节 0x12 的 bit2=1、bit5/6/7=0 之外都添加）、LockSet（ic_lock_sel/nor、DAT_0018db2a）、Connection（ic_ble_sel/nor、DAT_00189c32）、SystemSet（ic_system_sel/nor、DAT_0019ed71）五项，赋给 this+0x8c、调用 InitListView 并连接 Menu::signal_clearSelect→slot_ClearSelect。
// 名称：Init
// 地址：0x137870
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::Init() */

void __thiscall MenuSet::Init(MenuSet *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_78;
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;

  QString::QString((QString *)&local_54,&LAB_001a6f22_1);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 4;
  local_78 = &QListData::shared_null;
  QString::QString(aQStack_74,":/res/AE4iMenu/ic_vehicle_sel1.png");
  QString::QString(aQStack_70,":/res/AE4iMenu/ic_vehicle_nor1.png");
  QString::QString(aQStack_6c,&DAT_0018dba6);
  QString::QString(aQStack_68,"");
  QString::QString(aQStack_64,"MenuSet");
  QString::QString(aQStack_60,"MotoSet");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,aQStack_74,aQStack_70,aQStack_6c,aQStack_68,aQStack_64,1,
             aQStack_60,1,(QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_78,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_64);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  iVar1 = ConfigWord::GetInstance();
  if ((((*(char *)(iVar1 + 10) != '\x1b') || (-1 < (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1d))) ||
      (iVar1 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1a) < 0)) ||
     ((iVar1 = ConfigWord::GetInstance(), *(char *)(iVar1 + 0x12) < '\0' ||
      (iVar1 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar1 + 0x12) << 0x19) < 0)))) {
    QString::QString(aQStack_74,":/res/AE4iMenu/ic_smart_sel.png");
    QString::QString(aQStack_70,":/res/AE4iMenu/ic_smart_nor.png");
    QString::QString(aQStack_6c,&DAT_0019ec98);
    QString::QString(aQStack_68,"");
    QString::QString(aQStack_64,"MenuSet");
    QString::QString(aQStack_60,"RideSet");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_74,aQStack_70,aQStack_6c,aQStack_68,aQStack_64,1,
               aQStack_60,1,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_78,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QString::~QString(aQStack_68);
    QString::~QString(aQStack_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
  }
  QString::QString(aQStack_74,":/res/AE4iMenu/ic_lock_sel.png");
  QString::QString(aQStack_70,":/res/AE4iMenu/ic_lock_nor.png");
  QString::QString(aQStack_6c,&DAT_0018db2a);
  QString::QString(aQStack_68,"");
  QString::QString(aQStack_64,"MenuSet");
  QString::QString(aQStack_60,"LockSet");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,aQStack_74,aQStack_70,aQStack_6c,aQStack_68,aQStack_64,1,
             aQStack_60,1,(QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_78,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_64);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QString::QString(aQStack_74,":/res/AE4iMenu/ic_ble_sel.png");
  QString::QString(aQStack_70,":/res/AE4iMenu/ic_ble_nor.png");
  QString::QString(aQStack_6c,&DAT_00189c32);
  QString::QString(aQStack_68,"");
  QString::QString(aQStack_64,"MenuSet");
  QString::QString(aQStack_60,"Connection");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,aQStack_74,aQStack_70,aQStack_6c,aQStack_68,aQStack_64,1,
             aQStack_60,1,&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_78,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_64);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QString::QString(aQStack_74,":/res/AE4iMenu/ic_system_sel.png");
  QString::QString(aQStack_70,":/res/AE4iMenu/ic_system_nor.png");
  QString::QString(aQStack_6c,&DAT_0019ed71);
  QString::QString(aQStack_68,"");
  QString::QString(aQStack_64,"MenuSet");
  QString::QString(aQStack_60,"SystemSet");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,aQStack_74,aQStack_70,aQStack_6c,aQStack_68,aQStack_64,1,
             aQStack_60,1,(QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_78,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_64);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)&local_78);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_54);
  QList<configListItem>::~QList((QList<configListItem> *)&local_54);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  local_5c = Menu::signal_clearSelect;
  local_58 = 0;
  local_54 = slot_ClearSelect;
  local_50 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(MenuSet::*)(),QtPrivate::List<>,void>::impl;
  puVar3[2] = local_54;
  puVar3[3] = local_50;
  QObject::connectImpl
            (aQStack_60,uVar2,(QSharedPointer<OperatorWidget> *)&local_5c,this,
             (configListItem *)&local_54,puVar3,0,0,Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_60);
  QList<configListItem>::~QList((QList<configListItem> *)&local_78);
  return;
}
