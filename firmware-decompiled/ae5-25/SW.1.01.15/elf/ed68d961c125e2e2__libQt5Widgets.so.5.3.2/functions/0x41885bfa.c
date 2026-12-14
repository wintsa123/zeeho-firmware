// 功能：实现 raise：处理异常、断言或终止执行流程；调用 QWidget::raise、FUN_4188ac06、FUN_4188ac50、FUN_4188ad38、FUN_418739be，根据条件分支处理，返回处理结果。
// 名称：raise
// 地址：0x41885bfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::raise() */

void __thiscall QWidget::raise(QWidget *this)

{
  int iVar1;
  int iVar2;
  QWidgetPrivate *this_00;
  int iVar3;
  int iVar4;
  QRegion aQStack_34 [4];
  QWidget *local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  this_00 = *(QWidgetPrivate **)(this + 4);
  if ((*(uint *)(*(int *)(this + 0x14) + 8) & 1) == 0) {
    iVar4 = *(int *)(this_00 + 8);
    iVar3 = *(int *)(iVar4 + 4) + 0xc;
    iVar1 = FUN_4188ac06(iVar3);
    if (iVar1 < 2) {
      return;
    }
    iVar1 = iVar1 + -1;
    local_30 = this;
    iVar2 = FUN_4188ac50(iVar3,&local_30,0);
    if (iVar1 != iVar2) {
      FUN_4188ad38(iVar3,iVar2,iVar1);
    }
    iVar3 = FUN_418739be(this,0x3c);
    if ((iVar3 == 0) && (iVar3 = FUN_418739be(iVar4,0x3c), iVar3 != 0)) {
      create(this,0,true,true);
    }
    else if (iVar1 == iVar2) {
      return;
    }
    iVar1 = *(int *)(this + 0x14);
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_30 = (QWidget *)0x0;
    uStack_2c = 0;
    iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    QRegion::QRegion(aQStack_34,&local_30,0);
    QWidgetPrivate::subtractOpaqueSiblings(this_00,aQStack_34,(bool *)0x0,false);
    QWidgetPrivate::invalidateBuffer(this_00,aQStack_34);
    QRegion::~QRegion(aQStack_34);
  }
  iVar1 = FUN_418739be(this,0x3c);
  if (iVar1 != 0) {
    QWidgetPrivate::raise_sys();
  }
  if ((*(int *)(this_00 + 0x40) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(this_00 + 0x40) + 0x45) << 0x1f) < 0)) {
    QWindowContainer::parentWasRaised(this);
  }
  QEvent::QEvent((QEvent *)&local_30,0x7e);
  QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_30);
  QEvent::~QEvent((QEvent *)&local_30);
  return;
}
