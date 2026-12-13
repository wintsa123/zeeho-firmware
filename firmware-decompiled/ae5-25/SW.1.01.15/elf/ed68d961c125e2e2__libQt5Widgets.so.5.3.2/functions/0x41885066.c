// 功能：功能未能确认；可见对 setAttribute、maximumSize 的调用。
// 名称：resize
// 地址：0x41885066
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::resize(QSize const&) */

void __thiscall QWidget::resize(QWidget *this,QSize *param_1)

{
  int iVar1;
  int iVar2;
  QWidgetPrivate *this_00;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  this_00 = *(QWidgetPrivate **)(this + 4);
  setAttribute(this,0x2a,1);
  iVar1 = FUN_418739be(this,0x3c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x14);
    maximumSize();
    local_30 = local_28;
    if (*(int *)param_1 <= local_28) {
      local_30 = *(int *)param_1;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (local_24 <= *(int *)(param_1 + 4)) {
      iVar2 = local_24;
    }
    minimumSize();
    if (local_30 < local_20) {
      local_30 = local_20;
    }
    if (iVar2 < local_1c) {
      local_2c = local_1c;
    }
    else {
      local_2c = iVar2;
    }
    FUN_4188a966(iVar1 + 0x10,&local_30);
    setAttribute(this,0x23,1);
  }
  else {
    QWidgetPrivate::fixPosIncludesFrame(this_00);
    QWidgetPrivate::setGeometry_sys
              ((int)this_00,*(int *)(*(int *)(this + 0x14) + 0x10),
               *(int *)(*(int *)(this + 0x14) + 0x14),*(int *)param_1,
               SUB41(*(undefined4 *)(param_1 + 4),0));
    QWidgetPrivate::setDirtyOpaqueRegion(this_00);
  }
  return;
}
