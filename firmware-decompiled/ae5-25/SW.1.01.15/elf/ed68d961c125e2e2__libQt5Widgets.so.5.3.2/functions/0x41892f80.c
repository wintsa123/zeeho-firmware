// 功能：实现 lower_sys：处理相关业务逻辑；调用 QWidgetPrivate::lower_sys、FUN_418739be、QWidget::windowHandle、QWindow::lower、setDirtyOpaqueRegion，根据条件分支处理，返回处理结果。
// 名称：lower_sys
// 地址：0x41892f80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::lower_sys() */

void QWidgetPrivate::lower_sys(void)

{
  QWidgetPrivate *in_r0;
  int iVar1;
  QWidget *this;
  QWidgetPrivate *this_00;
  QRect aQStack_20 [16];

  this = *(QWidget **)(in_r0 + 4);
  if ((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) ||
     (iVar1 = FUN_418739be(this,100), iVar1 != 0)) {
    QWidget::windowHandle(this);
    QWindow::lower();
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 4) + 8);
    if (iVar1 != 0) {
      setDirtyOpaqueRegion(in_r0);
      this_00 = *(QWidgetPrivate **)(iVar1 + 4);
      FUN_41876b0e(aQStack_20);
      invalidateBuffer(this_00,aQStack_20);
    }
  }
  return;
}
