// 功能：析构 QWidget 对象。
// 名称：~QWidget
// 地址：0x418879e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::~QWidget() */

QWidget * __thiscall QWidget::~QWidget(QWidget *this)

{
  QWidgetPrivate QVar1;
  QWidget *pQVar2;
  int iVar3;
  QWidget *pQVar4;
  QWidgetPrivate *this_00;
  undefined4 uVar5;
  int iVar6;
  QRegion *this_01;
  undefined1 auStack_2c [4];
  QWidget *local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  this_00 = *(QWidgetPrivate **)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a286d8;
  *(undefined ***)(this + 8) = &PTR__QWidget_41a287a8;
  this_00[0xa2] = (QWidgetPrivate)((byte)this_00[0xa2] | 4);
  FUN_4188b1dc(auStack_2c,this_00 + 0xe8);
  FUN_4188b288((QEvent *)&local_28,auStack_2c);
  local_24 = 0;
  local_20 = (undefined4 *)((int)local_28 + 0x10 + *(int *)((int)local_28 + 8) * 4);
  local_1c = (undefined4 *)((int)local_28 + 0x10 + *(int *)((int)local_28 + 0xc) * 4);
  FUN_4188ad08(auStack_2c);
  for (; (local_24 == 0 && (local_20 != local_1c)); local_20 = local_20 + 1) {
    uVar5 = *(undefined4 *)*local_20;
    local_24 = 1;
    do {
      ungrabGesture(this,uVar5);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_24 = 0;
  }
  iVar6 = 0;
  local_24 = local_24 + 1;
  FUN_4188ad08((QEvent *)&local_28);
  QWidgetPrivate::registerDropSite(SUB41(this_00,0));
  while( true ) {
    local_28 = *(QWidget **)(this_00 + 0xe4);
    if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= iVar6) break;
    iVar3 = *(int *)(local_28 + 8) + iVar6;
    iVar6 = iVar6 + 1;
    pQVar4 = local_28 + iVar3 * 4 + 0x10;
    local_28 = this;
    FUN_4188adcc(*(int *)(*(int *)pQVar4 + 4) + 0x8c,(QEvent *)&local_28);
  }
  *(undefined4 **)(this_00 + 0xe4) = &QListData::shared_null;
  FUN_4188acdc((QEvent *)&local_28);
  if (*(int **)(this_00 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this_00 + 0x50) + 0x10))();
  }
  pQVar4 = *(QWidget **)(this_00 + 0x44);
  *(undefined4 *)(this_00 + 0x50) = 0;
  if (pQVar4 != this) {
    *(undefined4 *)(*(int *)(pQVar4 + 4) + 0x48) = *(undefined4 *)(this_00 + 0x48);
    *(QWidget **)(*(int *)(*(int *)(this_00 + 0x48) + 4) + 0x44) = pQVar4;
    *(undefined4 *)(this_00 + 0x44) = 0;
    *(undefined4 *)(this_00 + 0x48) = 0;
  }
  pQVar4 = this;
  while ((*(int *)(*(int *)(pQVar4 + 4) + 0x40) != 0 &&
         (pQVar2 = (QWidget *)FUN_4186e0fe(*(int *)(*(int *)(pQVar4 + 4) + 0x40) + 0x18),
         pQVar2 != (QWidget *)0x0))) {
    pQVar4 = pQVar2;
  }
  iVar6 = window(pQVar4);
  if (((iVar6 == 0) ||
      ((iVar6 = *(int *)(*(int *)(iVar6 + 4) + 0x40), iVar6 == 0 || (*(int *)(iVar6 + 8) == 0)))) ||
     ((*(int *)(*(int *)(pQVar4 + 4) + 8) != 0 &&
      (*(QWidget **)(*(int *)(*(int *)(*(int *)(pQVar4 + 4) + 8) + 4) + 0x4c) == this)))) {
    clearFocus();
  }
  QWidgetPrivate::setDirtyOpaqueRegion(this_00);
  if (((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) && (iVar6 = isVisible(this), iVar6 != 0))
     && (**(int **)(this + 0x14) != 0)) {
    QWidgetPrivate::close_helper(this_00,0);
  }
  else {
    iVar6 = isVisible(this);
    if (iVar6 != 0) {
      QApplicationPrivate::sendSyntheticEnterLeave
                (*(QApplicationPrivate **)(QCoreApplication::self + 4),this);
    }
  }
  iVar6 = QWidgetPrivate::maybeBackingStore(this_00);
  if (iVar6 != 0) {
    FUN_41875490(iVar6,this);
    iVar3 = FUN_418739be(this,5);
    if (iVar3 != 0) {
      local_28 = this;
      FUN_4188adcc(iVar6 + 0x18,(QEvent *)&local_28);
    }
  }
  this_01 = *(QRegion **)(this_00 + 0x54);
  if (this_01 != (QRegion *)0x0) {
    QRegion::~QRegion(this_01);
    operator_delete(this_01);
  }
  QVar1 = this_00[0x10];
  *(undefined4 *)(this_00 + 0x54) = 0;
  this_00[0x10] = (QWidgetPrivate)((byte)QVar1 & 0xfd);
  if (((*(uint *)(this_00 + 0x30) & 1) != 0) ||
     (((*(int *)(this_00 + 0x38) != 0 &&
       (QAbstractDeclarativeData::isSignalConnected != (code *)0x0)) &&
      (iVar6 = (*QAbstractDeclarativeData::isSignalConnected)
                         (*(int *)(this_00 + 0x38),*(undefined4 *)(this_00 + 4)), iVar6 != 0)))) {
    QObject::destroyed((QObject *)this);
  }
  if (*(int *)(this_00 + 0x38) != 0) {
    if (QAbstractDeclarativeData::destroyed != (code *)0x0) {
      (*QAbstractDeclarativeData::destroyed)(*(int *)(this_00 + 0x38),this);
    }
    if (QAbstractDeclarativeData::destroyed_qml1 != (code *)0x0) {
      (*QAbstractDeclarativeData::destroyed_qml1)(*(undefined4 *)(this_00 + 0x38),this);
    }
    *(undefined4 *)(this_00 + 0x38) = 0;
  }
  this_00[0x10] = (QWidgetPrivate)((byte)this_00[0x10] & 0xfd | (byte)QVar1 & 2);
  iVar6 = FUN_4188ac20(this_00 + 0xc);
  if (iVar6 == 0) {
    QObjectPrivate::deleteChildren();
  }
  QCoreApplication::removePostedEvents((QObject *)this,0);
  destroy(SUB41(this,0),true);
  QWidgetPrivate::instanceCounter = QWidgetPrivate::instanceCounter + -1;
  if ((QWidgetPrivate::allWidgets != (int *)0x0) &&
     (local_28 = this, *(int *)(*QWidgetPrivate::allWidgets + 0xc) != 0)) {
    FUN_41883bd6(QWidgetPrivate::allWidgets,(QEvent *)&local_28);
  }
  QEvent::QEvent((QEvent *)&local_28,0x10);
  QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_28);
  QEvent::~QEvent((QEvent *)&local_28);
  QPaintDevice::~QPaintDevice((QPaintDevice *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
