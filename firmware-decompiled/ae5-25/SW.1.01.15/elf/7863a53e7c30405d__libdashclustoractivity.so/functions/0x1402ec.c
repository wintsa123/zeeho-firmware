// 功能：功能未能确认；可见对 QString::QString、QString 的调用。
// 名称：Init
// 地址：0x1402ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::Init() */

void __thiscall LightSet::Init(LightSet *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_80;
  QString aQStack_7c [4];
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  QString aQStack_6c [4];
  RefCount *local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  undefined4 *local_48;
  undefined4 *puStack_44;
  undefined4 *local_40;
  RefCount *local_3c;
  undefined4 local_38;
  undefined1 local_34;
  int local_30;
  int local_2c;

  QString::QString((QString *)&local_54,&DAT_0019f653);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 5;
  QString::QString(aQStack_7c,"");
  QString::QString(aQStack_78,"");
  QString::QString(aQStack_74,&DAT_0019b9fd);
  QString::QString(aQStack_70,"");
  QString::QString(aQStack_6c,"");
  QString::QString((QString *)&local_68,"");
  local_54 = 2;
  local_64 = 0;
  local_60 = 0;
  local_3c = local_68;
  local_50 = &QArrayData::shared_null;
  puStack_4c = &QArrayData::shared_null;
  local_48 = &QArrayData::shared_null;
  puStack_44 = &QArrayData::shared_null;
  local_40 = &QArrayData::shared_null;
  QtPrivate::RefCount::ref(local_68);
  local_30 = 0;
  local_2c = 0;
  local_34 = 1;
  QString::operator=((QString *)&local_50,aQStack_7c);
  QString::operator=((QString *)&puStack_4c,aQStack_78);
  QString::operator=((QString *)&local_48,aQStack_74);
  QString::operator=((QString *)&puStack_44,aQStack_70);
  QString::operator=((QString *)&local_40,aQStack_6c);
  local_5c = local_64;
  local_58 = local_60;
  if (local_60 != 0) {
    FUN_00140158(&local_58);
  }
  iVar2 = local_58;
  iVar1 = local_5c;
  local_58 = local_2c;
  local_2c = iVar2;
  local_5c = local_30;
  local_30 = iVar1;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  local_38 = 0;
  local_80 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_64);
  QString::~QString((QString *)&local_68);
  QString::~QString(aQStack_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QString::~QString(aQStack_78);
  QString::~QString(aQStack_7c);
  QList<configListItem>::QList((QList<configListItem> *)&local_5c,(QList *)&local_80);
  if (*(int *)(this + 0x8c) != local_5c) {
    QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)&local_5c);
    uVar3 = *(undefined4 *)(this + 0x8c);
    *(undefined4 *)(this + 0x8c) = local_54;
    local_54 = uVar3;
    QList<configListItem>::~QList((QList<configListItem> *)&local_54);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_5c);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  QList<configListItem>::~QList((QList<configListItem> *)&local_80);
  return;
}
