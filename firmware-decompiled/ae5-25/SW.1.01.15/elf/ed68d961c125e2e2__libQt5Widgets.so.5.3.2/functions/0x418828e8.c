// 功能：实现 visibleRegion：处理相关业务逻辑；调用 QWidget::visibleRegion、QWidgetPrivate::clipRect、FUN_41876a38、QRegion::QRegion、QWidgetPrivate::subtractOpaqueChildren，根据条件分支处理，返回处理结果。
// 名称：visibleRegion
// 地址：0x418828e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::visibleRegion() const */

void QWidget::visibleRegion(void)

{
  QRegion *in_r0;
  int iVar1;
  int in_r1;
  QWidgetPrivate *this;
  QRegion aQStack_2c [4];
  QRect aQStack_28 [16];

  this = *(QWidgetPrivate **)(in_r1 + 4);
  QWidgetPrivate::clipRect();
  iVar1 = FUN_41876a38(aQStack_28);
  if (iVar1 == 0) {
    QRegion::QRegion(aQStack_2c,aQStack_28,0);
    QWidgetPrivate::subtractOpaqueChildren(this,aQStack_2c,aQStack_28);
    QWidgetPrivate::subtractOpaqueSiblings(this,aQStack_2c,(bool *)0x0,false);
    QRegion::QRegion(in_r0,aQStack_2c);
    QRegion::~QRegion(aQStack_2c);
  }
  else {
    QRegion::QRegion(in_r0);
  }
  return;
}
