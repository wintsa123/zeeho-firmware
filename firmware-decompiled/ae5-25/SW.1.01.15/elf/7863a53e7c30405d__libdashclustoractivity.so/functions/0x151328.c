// 功能：功能未能确认；可见对 DeviceListModel::DeviceListModel、ItemStyle::ItemStyle 的调用。
// 名称：InitListModel
// 地址：0x151328
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::InitListModel() */

void BtPhone::InitListModel(void)

{
  BtPhone *in_r0;
  DeviceListModel *pDVar1;
  ItemStyle *pIVar2;
  DeviceListItemData *pDVar3;
  RefCount *local_1c;

  pDVar1 = operator_new(0x10);
  DeviceListModel::DeviceListModel(pDVar1,(QObject *)0x0);
  *(DeviceListModel **)(in_r0 + 0xa0) = pDVar1;
  pIVar2 = operator_new(0xe0);
  ItemStyle::ItemStyle(pIVar2);
  QFont::QFont((QFont *)(pIVar2 + 0x98));
  QFont::QFont((QFont *)(pIVar2 + 0xa0));
  QColor::invalidate();
  QColor::invalidate();
  *(undefined4 *)(pIVar2 + 0xd0) = 0;
  *(undefined4 *)(pIVar2 + 0xd4) = 0;
  *(undefined4 *)(pIVar2 + 0xd8) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xdc) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 200) = &QArrayData::shared_null;
  *(undefined4 **)(pIVar2 + 0xcc) = &QArrayData::shared_null;
  *(ItemStyle **)(in_r0 + 0xac) = pIVar2;
  SetTitleInfoArrowStyle(in_r0,(TitleInfoArrowStyle *)pIVar2);
  pIVar2 = operator_new(0xac);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa8) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 0x94) = &QArrayData::shared_null;
  *(undefined4 **)(pIVar2 + 0x98) = &QArrayData::shared_null;
  *(undefined4 *)(pIVar2 + 0x9c) = 0;
  *(undefined4 *)(pIVar2 + 0xa0) = 0;
  *(ItemStyle **)(in_r0 + 0xb0) = pIVar2;
  SetTitleArrowStyle(in_r0,(TitleArrowStyle *)pIVar2);
  pIVar2 = operator_new(0xac);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0x9c) = 0;
  *(undefined4 *)(pIVar2 + 0xa0) = 0;
  *(undefined4 *)(pIVar2 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa8) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 0x94) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0x98) = &QListData::shared_null;
  *(ItemStyle **)(in_r0 + 0xb8) = pIVar2;
  SetTitleStateStyle(in_r0,(TitleStateStyle *)pIVar2);
  pIVar2 = operator_new(0xac);
  ItemStyle::ItemStyle(pIVar2);
  *(undefined4 *)(pIVar2 + 0xa4) = 0xffffffff;
  *(undefined4 *)(pIVar2 + 0xa8) = 0xffffffff;
  *(undefined4 **)(pIVar2 + 0x94) = &QListData::shared_null;
  *(undefined4 **)(pIVar2 + 0x98) = &QListData::shared_null;
  *(undefined4 *)(pIVar2 + 0x9c) = 0;
  *(undefined4 *)(pIVar2 + 0xa0) = 0;
  *(ItemStyle **)(in_r0 + 0xbc) = pIVar2;
  SetTitleStateDeleteDeviceStyle(in_r0,(TitleStateStyle *)pIVar2);
  QString::QString((QString *)&local_1c,&DAT_001a2ea8);
  pDVar3 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar3,(QString *)&local_1c,*(undefined4 *)(in_r0 + 0xb0));
  QString::~QString((QString *)&local_1c);
  local_1c = *(RefCount **)pDVar3;
  QtPrivate::RefCount::ref(local_1c);
  QString::operator=((QString *)(pDVar3 + 4),(QString *)&local_1c);
  QString::~QString((QString *)&local_1c);
  pDVar1 = *(DeviceListModel **)(in_r0 + 0xa0);
  *(undefined4 *)(pDVar3 + 0x1c) = 5;
  DeviceListModel::AppandItem(pDVar1,pDVar3);
  return;
}
