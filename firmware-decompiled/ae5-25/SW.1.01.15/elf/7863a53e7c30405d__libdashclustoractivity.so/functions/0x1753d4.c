// 功能：MessageCenter::Init：把标题串赋值到 this+0x68、位置数 5；遍历 CustomFunction 的 DIALOG_INFO 列表，经 checkDialogvaild 过滤并 getIconpath 取图标路径后构造 configListItem(类型9) 组成列表写入 this+0x8c，调用 FirstBaseWidget::InitListView 并连接 sig_MessageCenterUpdate 到 slot_rxMessageCenterUpdate。
// 名称：Init
// 地址：0x1753d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::Init() */

void __thiscall MessageCenter::Init(MessageCenter *this)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  DIALOG_INFO *pDVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  RefCount *local_74;
  RefCount *local_70;
  RefCount *local_6c;
  RefCount *local_68;
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  RefCount *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;

  QString::QString((QString *)&local_54,&DAT_001a7c47);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 5;
  local_88 = &QListData::shared_null;
  iVar2 = CustomFunction::GetInstance((QObject *)0x0);
  QList<DIALOG_INFO>::QList((QList<DIALOG_INFO> *)&local_84,(QList *)(iVar2 + 8));
  CustomFunction::GetInstance((QObject *)0x0);
  QList<QString>::QList((QList *)&local_80);
  CustomFunction::GetInstance((QObject *)0x0);
  QList<QString>::QList((QList *)&local_7c);
  if (*(int *)(local_84 + 0xc) != *(int *)(local_84 + 8)) {
    for (iVar2 = 0; iVar2 < *(int *)(local_84 + 0xc) - *(int *)(local_84 + 8); iVar2 = iVar2 + 1) {
      QList<DIALOG_INFO>::at((QList<DIALOG_INFO> *)&local_84,iVar2);
      iVar3 = checkDialogvaild((int)this);
      if (iVar3 != 0) {
        pDVar4 = (DIALOG_INFO *)QList<DIALOG_INFO>::at((QList<DIALOG_INFO> *)&local_84,iVar2);
        DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_54,pDVar4);
        local_5c = *(RefCount **)(local_80 + 0x10 + (*(int *)(local_80 + 8) + iVar2) * 4);
        QtPrivate::RefCount::ref(local_5c);
        getIconpath((QList<QString> *)&local_78,this,(QString *)&local_54,(QString *)&local_5c);
        QString::~QString((QString *)&local_5c);
        QString::~QString((QString *)&local_54);
        iVar3 = QList<DIALOG_INFO>::at((QList<DIALOG_INFO> *)&local_84,iVar2);
        iVar7 = *(int *)(iVar3 + 4);
        uVar1 = *(ushort *)(iVar3 + 0xc);
        local_74 = *(RefCount **)(local_78 + 0x10 + *(int *)(local_78 + 8) * 4);
        QtPrivate::RefCount::ref(local_74);
        local_70 = *(RefCount **)(local_78 + *(int *)(local_78 + 8) * 4 + 0x14);
        QtPrivate::RefCount::ref(local_70);
        puVar5 = (undefined4 *)QList<DIALOG_INFO>::at((QList<DIALOG_INFO> *)&local_84,iVar2);
        local_6c = (RefCount *)*puVar5;
        QtPrivate::RefCount::ref(local_6c);
        local_68 = *(RefCount **)(local_7c + 0x10 + (*(int *)(local_7c + 8) + iVar2) * 4);
        QtPrivate::RefCount::ref(local_68);
        QString::QString(aQStack_64,"");
        QString::QString(aQStack_60,"");
        local_5c = (RefCount *)0x0;
        local_58 = 0;
        configListItem::configListItem
                  ((configListItem *)&local_54,&local_74,(QString *)&local_70,(QString *)&local_6c,
                   &local_68,aQStack_64,9,aQStack_60,(uint)uVar1 | iVar7 << 0x10,&local_5c);
        QList<configListItem>::append
                  ((QList<configListItem> *)&local_88,(configListItem *)&local_54);
        configListItem::~configListItem((configListItem *)&local_54);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c)
        ;
        QString::~QString(aQStack_60);
        QString::~QString(aQStack_64);
        QString::~QString((QString *)&local_68);
        QString::~QString((QString *)&local_6c);
        QString::~QString((QString *)&local_70);
        QString::~QString((QString *)&local_74);
        QList<QString>::~QList((QList<QString> *)&local_78);
      }
    }
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)&local_88);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_54);
  QList<configListItem>::~QList((QList<configListItem> *)&local_54);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar6 = CustomFunction::GetInstance((QObject *)0x0);
  local_5c = (RefCount *)CustomFunction::sig_MessageCenterUpdate;
  local_58 = 0;
  local_54 = slot_rxMessageCenterUpdate;
  local_50 = 0;
  puVar5 = operator_new(0x10);
  *puVar5 = 1;
  puVar5[1] = QtPrivate::
              QSlotObject<void(MessageCenter::*)(DIALOG_INFO,QString,QString),QtPrivate::List<DIALOG_INFO,QString,QString>,void>
              ::impl;
  puVar5[2] = local_54;
  puVar5[3] = local_50;
  QObject::connectImpl
            (aQStack_60,uVar6,&local_5c,this,(QString *)&local_54,puVar5,0,0,
             CustomFunction::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_60);
  QList<QString>::~QList((QList<QString> *)&local_7c);
  QList<QString>::~QList((QList<QString> *)&local_80);
  QList<DIALOG_INFO>::~QList((QList<DIALOG_INFO> *)&local_84);
  QList<configListItem>::~QList((QList<configListItem> *)&local_88);
  return;
}
