// 功能：构造 SetupWifi 对象。
// 名称：SetupWifi
// 地址：0x766c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifi::SetupWifi() */

SetupWifi * __thiscall SetupWifi::SetupWifi(SetupWifi *this)

{
  QList *pQVar1;
  int iVar2;
  SetupItem *pSVar3;
  Frequency *this_00;
  undefined4 in_r3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  int local_1c;

  local_24 = SetupStrIdConst::SetupWifi;
  local_1c = in_r3;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifi);
  local_20 = (RefCount *)QString::fromAscii_helper("WI_FI image path",0x10);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupWifi_00187e74;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20,pQVar1);
  iVar2 = *(int *)(this + 8);
  *(int *)(this + 8) = local_1c;
  uVar4 = *(undefined4 *)(this + 4);
  *(RefCount **)(this + 4) = local_20;
  local_20 = (RefCount *)uVar4;
  local_1c = iVar2;
  if (iVar2 != 0) {
    FUN_00076510();
  }
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x14);
  local_20 = SetupStrIdConst::SetupWifiSwitch;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiSwitch);
  SetupOnoffItem::SetupOnoffItem((SetupOnoffItem *)pSVar3,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupWifiSwitch_00187e28;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x2c);
  local_20 = SetupStrIdConst::SetupWifiName;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiName);
  SetupItem::SetupItem(pSVar3,(QString *)&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupWifiName_00187e60;
  *(SetupItem **)(pSVar3 + 0x14) = pSVar3 + 0x1c;
  *(undefined4 *)(pSVar3 + 0x18) = 0;
  pSVar3[0x1c] = (SetupItem)0x0;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x2c);
  local_20 = SetupStrIdConst::SetupWifiPassword;
  QtPrivate::RefCount::ref(SetupStrIdConst::SetupWifiPassword);
  SetupChangeItem::SetupChangeItem((SetupChangeItem *)pSVar3,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupWifiPassword_00187e44;
  *(SetupItem **)(pSVar3 + 0x14) = pSVar3 + 0x1c;
  *(undefined4 *)(pSVar3 + 0x18) = 0;
  pSVar3[0x1c] = (SetupItem)0x0;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_00 = operator_new(0x14);
  Frequency::Frequency(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
