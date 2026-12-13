// 功能：QWidgetPrivate：显示 Children。
// 名称：showChildren
// 地址：0x41887f56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::showChildren(bool) */

void QWidgetPrivate::showChildren(bool param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *this;
  int in_r1;
  int iVar3;
  uint uStack_28;
  QShowEvent aQStack_24 [12];

  uStack_28 = (uint)param_1;
  FUN_41876bae(&uStack_28,uStack_28 + 0xc);
  for (iVar3 = 0; iVar1 = FUN_4188ac06(&uStack_28), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(&uStack_28,iVar3);
    this = (QObject *)FUN_4188a9ce(*puVar2);
    if (((this != (QObject *)0x0) && (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f)) &&
       (iVar1 = FUN_418739be(this,0x10), iVar1 == 0)) {
      if (in_r1 == 0) {
        iVar1 = FUN_418739be(this,0x45);
        if (iVar1 == 0) {
          QWidget::show((QWidget *)this);
        }
        else {
          show_recursive(*(QWidgetPrivate **)(this + 4));
        }
      }
      else {
        QWidget::setAttribute(this,0xb,1);
        showChildren(SUB41(*(undefined4 *)(this + 4),0));
        QShowEvent::QShowEvent(aQStack_24);
        QCoreApplication::sendSpontaneousEvent(this,(QEvent *)aQStack_24);
        QShowEvent::~QShowEvent(aQStack_24);
      }
    }
  }
  FUN_4188acf2(&uStack_28);
  return;
}
