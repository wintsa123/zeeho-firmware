// 功能：功能未能确认；可见对 DeviceListModel::DeviceListModel、TitleInfoArrowStyle::TitleInfoArrowStyle 的调用。
// 名称：InitListModel
// 地址：0x14ed8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::InitListModel() */

void Connection::InitListModel(void)

{
  Connection *in_r0;
  DeviceListModel *this;
  TitleInfoArrowStyle *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *in_r1;
  int iVar3;
  undefined4 uVar4;
  QString aQStack_28 [4];
  RefCount *local_24 [2];

  local_24[0] = in_r1;
  this = operator_new(0x10);
  DeviceListModel::DeviceListModel(this,(QObject *)0x0);
  *(DeviceListModel **)(in_r0 + 0xa0) = this;
  this_00 = operator_new(0xe0);
  TitleInfoArrowStyle::TitleInfoArrowStyle(this_00);
  *(TitleInfoArrowStyle **)(in_r0 + 0xac) = this_00;
  SetTitleArrowStyle(in_r0,this_00);
  QString::QString(aQStack_28,&DAT_001a2b16);
  QString::QString((QString *)local_24,&DAT_00189d96);
  puVar1 = operator_new(0x2c);
  uVar4 = *(undefined4 *)(in_r0 + 0xac);
  *puVar1 = local_24[0];
  QtPrivate::RefCount::ref(local_24[0]);
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[3] = &QArrayData::shared_null;
  puVar1[5] = &QArrayData::shared_null;
  puVar1[6] = 0;
  puVar1[9] = uVar4;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  QString::~QString((QString *)local_24);
  local_24[0] = (RefCount *)*puVar1;
  QtPrivate::RefCount::ref(local_24[0]);
  QString::operator=((QString *)(puVar1 + 1),(QString *)local_24);
  QString::~QString((QString *)local_24);
  QString::operator=((QString *)(puVar1 + 2),aQStack_28);
  iVar3 = *(int *)(in_r0 + 0xa0);
  puVar1[7] = 4;
  QAbstractItemModel::beginResetModel();
  if (**(uint **)(iVar3 + 8) < 2) {
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = puVar1;
  }
  else {
    puVar2 = (undefined4 *)
             QList<DeviceListItemData*>::detach_helper_grow
                       ((QList<DeviceListItemData*> *)(iVar3 + 8),0x7fffffff,1);
    *puVar2 = puVar1;
  }
  QAbstractItemModel::endResetModel();
  QString::~QString(aQStack_28);
  return;
}
