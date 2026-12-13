// 功能：构造 SetupDriving 对象。
// 名称：SetupDriving
// 地址：0x737a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDriving::SetupDriving() */

SetupDriving * __thiscall SetupDriving::SetupDriving(SetupDriving *this)

{
  QList *pQVar1;
  SetupItem *pSVar2;
  SetupCameraFormat *this_00;
  SetupDrReverseChannel *this_01;
  undefined4 uVar3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  undefined4 local_1c;

  local_24 = SetupStrIdConst::setupDriving;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDriving);
  local_20 = (RefCount *)QString::fromAscii_helper("driving image path",0x12);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupDriving_00187a5c;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20,pQVar1);
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = local_1c;
  uVar4 = *(undefined4 *)(this + 4);
  *(RefCount **)(this + 4) = local_20;
  local_20 = (RefCount *)uVar4;
  local_1c = uVar3;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupParkline;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupParkline);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatParkline);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupDrParkline_00187a48;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_00 = operator_new(0x14);
  SetupCameraFormat::SetupCameraFormat(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_01 = operator_new(0x14);
  SetupDrReverseChannel::SetupDrReverseChannel(this_01);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_01);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
