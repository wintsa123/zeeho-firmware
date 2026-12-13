// 功能：构造 SetupSystem 对象。
// 名称：SetupSystem
// 地址：0x6f1b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystem::SetupSystem() */

SetupSystem * __thiscall SetupSystem::SetupSystem(SetupSystem *this)

{
  QList *pQVar1;
  SetupSysLanguage *this_00;
  SetupItem *pSVar2;
  SetupGnUserUpdate *this_01;
  undefined4 uVar3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  undefined4 local_1c;

  local_24 = SetupStrIdConst::setupSystem;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSystem);
  local_20 = (RefCount *)QString::fromAscii_helper("system image path",0x11);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupSystem_00187260;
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
  this_00 = operator_new(0x14);
  SetupSysLanguage::SetupSysLanguage(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupSetTime;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSetTime);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatSetTime);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupSetTime_001871f4;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupRightDrive;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupRightDrive);
  SetupOnoffItem::SetupOnoffItem((SetupOnoffItem *)pSVar2,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupRightDrive_00187208;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupTouchCalibration;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupTouchCalibration);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,creatTouchCalibration);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupTouchCalibration_00187224;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_01 = operator_new(0x14);
  SetupGnUserUpdate::SetupGnUserUpdate(this_01);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_01);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupSystemVer;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSystemVer);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatSysVersion);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupSysVersion_00187238;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGPLVer;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGPLVer);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatGPLVersion);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGPLVersion_0018724c;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
