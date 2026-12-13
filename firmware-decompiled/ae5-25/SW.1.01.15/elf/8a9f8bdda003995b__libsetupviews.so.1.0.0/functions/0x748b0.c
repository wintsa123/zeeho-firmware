// 功能：构造 SetupServo 对象。
// 名称：SetupServo
// 地址：0x748b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServo::SetupServo() */

SetupServo * __thiscall SetupServo::SetupServo(SetupServo *this)

{
  QList *pQVar1;
  undefined4 in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  RefCount *local_18;
  undefined4 local_14;

  local_18 = SetupStrIdConst::setupServo;
  local_14 = in_r1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupServo);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_18,1);
  QString::~QString((QString *)&local_18);
  *(undefined ***)this = &PTR__SetupServo_00187d38;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_18,pQVar1);
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = local_14;
  uVar3 = *(undefined4 *)(this + 4);
  *(RefCount **)(this + 4) = local_18;
  local_18 = (RefCount *)uVar3;
  local_14 = uVar2;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_18);
  return this;
}
