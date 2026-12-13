// 功能：构造 SetupCvbs 对象。
// 名称：SetupCvbs
// 地址：0x70500
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbs::SetupCvbs() */

SetupCvbs * __thiscall SetupCvbs::SetupCvbs(SetupCvbs *this)

{
  QList *pQVar1;
  int iVar2;
  SetupItem *pSVar3;
  SetupCvbsOutType *this_00;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  int local_1c;

  local_24 = SetupStrIdConst::setupCvbs;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbs);
  local_20 = (RefCount *)QString::fromAscii_helper("cvbs image path",0xf);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupCvbs_001873f8;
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
    FUN_00070348();
  }
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupCvbsSwitch;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbsSwitch);
  SetupOnoffItem::SetupOnoffItem((SetupOnoffItem *)pSVar3,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupCvbsSwitch_001873dc;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_00 = operator_new(0x14);
  SetupCvbsOutType::SetupCvbsOutType(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupCvbsDisplay;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupCvbsDisplay);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar3,(QString *)&local_20,creatCvbsDisplay);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupDisplay_001872e8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
