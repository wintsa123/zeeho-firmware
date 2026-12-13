// 功能：QWidget：设置 FixedSize。
// 名称：setFixedSize
// 地址：0x418850f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFixedSize(int, int) */

void QWidget::setFixedSize(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_r2;
  QWidgetPrivate *this;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  this = *(QWidgetPrivate **)(param_1 + 4);
  local_28 = in_r2;
  iStack_24 = param_2;
  iVar1 = QWidgetPrivate::setMinimumSize_helper(this,&iStack_24,&local_28);
  iVar2 = QWidgetPrivate::setMaximumSize_helper(this,&iStack_24,&local_28);
  if ((iVar1 != 0) || (iVar2 != 0)) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
      QWidgetPrivate::setConstraints_sys(this);
    }
    else {
      QWidgetPrivate::updateGeometry_helper(this,true);
    }
    if ((iStack_24 != 0xffffff) || (local_28 != 0xffffff)) {
      local_20 = iStack_24;
      iStack_1c = local_28;
      resize((QWidget *)param_1,(QSize *)&local_20);
    }
  }
  return;
}
