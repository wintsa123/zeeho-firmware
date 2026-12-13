// 功能：构造 SetupDisc 对象。
// 名称：SetupDisc
// 地址：0x7280c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisc::SetupDisc() */

SetupDisc * __thiscall SetupDisc::SetupDisc(SetupDisc *this)

{
  QList *pQVar1;
  SetupSubtitleLanguage *this_00;
  SetupAudioLanguage *this_01;
  SetupMenuLanguage *this_02;
  SetupItem *pSVar2;
  SetupDiParental *this_03;
  undefined4 uVar3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  undefined4 local_1c;

  local_24 = SetupStrIdConst::setupDisc;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDisc);
  local_20 = (RefCount *)QString::fromAscii_helper("disc image path",0xf);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupDisc_00187854;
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
  SetupSubtitleLanguage::SetupSubtitleLanguage(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_01 = operator_new(0x14);
  SetupAudioLanguage::SetupAudioLanguage(this_01);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_01);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_02 = operator_new(0x14);
  SetupMenuLanguage::SetupMenuLanguage(this_02);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_02);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupDiscPassword;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDiscPassword);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatDiscPassword)
  ;
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupDiscPassword_00187818;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_03 = operator_new(0x14);
  SetupDiParental::SetupDiParental(this_03);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_03);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupServoVersion;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupServoVersion);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatServoVersion)
  ;
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupServoVersion_00187840;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
