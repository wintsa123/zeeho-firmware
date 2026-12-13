// 功能：构造 SetupAudio 对象。
// 名称：SetupAudio
// 地址：0x70f5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudio::SetupAudio() */

SetupAudio * __thiscall SetupAudio::SetupAudio(SetupAudio *this)

{
  QList *pQVar1;
  int iVar2;
  SetupVolume *this_00;
  SetupItem *pSVar3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  int local_1c;

  local_24 = SetupStrIdConst::setupAudio;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupAudio);
  local_20 = (RefCount *)QString::fromAscii_helper("audio image path",0x10);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupAudio_0018754c;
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
    FUN_00070cd0();
  }
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_00 = operator_new(0x18);
  SetupVolume::SetupVolume(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupMicroVolume;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupMicroVolume);
  SetupScaleItem::SetupScaleItem((SetupScaleItem *)pSVar3,(QString *)&local_20,0x5b);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupMicroVolume_001874d8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupAEQ;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupAEQ);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar3,(QString *)&local_20,creatEq);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupAEQ_0018749c;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupAudioDelay;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupAudioDelay);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar3,(QString *)&local_20,creatTimeCorrection);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupDelay_00187524;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupAudioFilter;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupAudioFilter);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar3,(QString *)&local_20,creatFilter);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupFilter_00187538;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupLoudness;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupLoudness);
  SetupOnoffItem::SetupOnoffItem((SetupOnoffItem *)pSVar3,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupLoudness_00187508;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupBackEarphone;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupBackEarphone);
  SetupOnoffItem::SetupOnoffItem((SetupOnoffItem *)pSVar3,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__SetupBackEarphone_001874ec;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
