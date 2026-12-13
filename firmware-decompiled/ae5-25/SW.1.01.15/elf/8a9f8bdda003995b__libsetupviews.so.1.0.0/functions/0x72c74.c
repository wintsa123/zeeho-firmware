// 功能：构造 SetupBlueTooth 对象。
// 名称：SetupBlueTooth
// 地址：0x72c74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBlueTooth::SetupBlueTooth() */

SetupBlueTooth * __thiscall SetupBlueTooth::SetupBlueTooth(SetupBlueTooth *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  SetupExtendItem *pSVar4;
  QList<QSharedPointer<SetupItem>> *this_00;
  RefCount *local_24;
  RefCount *local_20;
  undefined4 *local_1c;

  local_24 = SetupStrIdConst::setupBlueTooth;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupBlueTooth);
  local_20 = (RefCount *)QString::fromAscii_helper("bluetooth image path",0x14);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  iVar1 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__SetupBlueTooth_001878b8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (iVar1 != 0) {
    FUN_00072c04();
  }
  puVar2 = operator_new(4);
  *puVar2 = &QListData::shared_null;
  puVar3 = operator_new(0x10);
  puVar3[3] = puVar2;
  puVar3[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QList<QSharedPointer<SetupItem>>,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar3 = 1;
  puVar3[1] = 1;
  iVar1 = *(int *)(this + 8);
  *(undefined4 **)(this + 4) = puVar2;
  *(undefined4 **)(this + 8) = puVar3;
  if (iVar1 != 0) {
    FUN_00072c04();
  }
  this_00 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar4 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupBt;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupBt);
  SetupExtendItem::SetupExtendItem(pSVar4,(QString *)&local_20,creatBt);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar4 = &PTR__SetupBT_001878a4;
  local_20 = (RefCount *)pSVar4;
  local_1c = operator_new(0x10);
  local_1c[3] = pSVar4;
  local_1c[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItem,QtSharedPointer::NormalDeleter>::deleter
  ;
  *local_1c = 1;
  local_1c[1] = 1;
  QList<QSharedPointer<SetupItem>>::append(this_00,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
