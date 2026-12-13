// 功能：构造 SetupPanel 对象。
// 名称：SetupPanel
// 地址：0x6faac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPanel::SetupPanel() */

SetupPanel * __thiscall SetupPanel::SetupPanel(SetupPanel *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  SetupItem *pSVar5;
  QList<QSharedPointer<SetupItem>> *pQVar6;
  RefCount *local_24;
  RefCount *local_20 [2];

  iVar1 = _FUN_0006fc58;
  local_24 = (RefCount *)**(undefined4 **)(_FUN_0006fc58 + 0x6fabe + FUN_0006fc58);
  QtPrivate::RefCount::ref(local_24);
  local_20[0] = (RefCount *)QString::fromAscii_helper("panel image path",0x10);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)local_20);
  QString::~QString((QString *)local_20);
  QString::~QString((QString *)&local_24);
  iVar2 = *(int *)(this + 8);
  *(int *)this = *(int *)(iVar1 + 0x71b42) + 8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (iVar2 != 0) {
    FUN_0006fa40();
  }
  puVar3 = operator_new(4);
  *puVar3 = *(undefined4 *)(SetupDesktop::~SetupDesktop + iVar1 + 2);
  puVar4 = operator_new(0x10);
  puVar4[3] = puVar3;
  puVar4[2] = *(undefined4 *)(SubtitleLanguageCh::getItemStr + iVar1 + 2);
  *puVar4 = 1;
  puVar4[1] = 1;
  iVar2 = *(int *)(this + 8);
  *(undefined4 **)(this + 4) = puVar3;
  *(undefined4 **)(this + 8) = puVar4;
  if (iVar2 != 0) {
    FUN_0006fa40();
  }
  pQVar6 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar5 = operator_new(0x18);
  local_20[0] = (RefCount *)**(undefined4 **)((int)&DAT_00071d38 + iVar1 + 2);
  QtPrivate::RefCount::ref(local_20[0]);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar5,(QString *)local_20,*(undefined4 *)(iVar1 + 0x717ae));
  QString::~QString((QString *)local_20);
  *(int *)pSVar5 = *(int *)(iVar1 + 0x71846) + 8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)local_20,pSVar5);
  QList<QSharedPointer<SetupItem>>::append(pQVar6,(QSharedPointer *)local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_20);
  pQVar6 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar5 = operator_new(0x14);
  local_20[0] = (RefCount *)**(undefined4 **)(iVar1 + 0x71aa6);
  QtPrivate::RefCount::ref(local_20[0]);
  SetupOnoffItem::SetupOnoffItem((SetupOnoffItem *)pSVar5,(QString *)local_20);
  QString::~QString((QString *)local_20);
  *(int *)pSVar5 = *(int *)(iVar1 + 0x7162a) + 8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)local_20,pSVar5);
  QList<QSharedPointer<SetupItem>>::append(pQVar6,(QSharedPointer *)local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_20);
  pQVar6 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar5 = operator_new(0x18);
  local_20[0] = (RefCount *)**(undefined4 **)((int)&DAT_00071f1c + iVar1 + 2);
  QtPrivate::RefCount::ref(local_20[0]);
  SetupScaleItem::SetupScaleItem((SetupScaleItem *)pSVar5,(QString *)local_20,0xff);
  QString::~QString((QString *)local_20);
  *(int *)pSVar5 = *(int *)(iVar1 + 0x716f2) + 8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)local_20,pSVar5);
  QList<QSharedPointer<SetupItem>>::append(pQVar6,(QSharedPointer *)local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_20);
  return this;
}
