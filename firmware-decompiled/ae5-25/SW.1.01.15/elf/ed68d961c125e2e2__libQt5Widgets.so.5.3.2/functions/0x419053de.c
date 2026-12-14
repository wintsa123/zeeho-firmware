// 功能：实现 contentsOffset：处理相关业务逻辑；调用 QAbstractScrollAreaPrivate::contentsOffset、QWidget::isVisible、QAbstractSlider::value、QWidget::layoutDirection、QAbstractSlider::maximum，根据条件分支处理，返回处理结果。
// 名称：contentsOffset
// 地址：0x419053de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::contentsOffset() const */

void QAbstractScrollAreaPrivate::contentsOffset(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int in_r1;

  *in_r0 = 0;
  in_r0[1] = 0;
  iVar1 = QWidget::isVisible(*(QWidget **)(in_r1 + 0x134));
  if (iVar1 != 0) {
    iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(in_r1 + 0x134));
    in_r0[1] = iVar1;
  }
  iVar1 = QWidget::isVisible(*(QWidget **)(in_r1 + 0x130));
  if (iVar1 != 0) {
    iVar1 = QWidget::layoutDirection();
    if (iVar1 == 1) {
      iVar1 = QAbstractSlider::maximum(*(QAbstractSlider **)(in_r1 + 0x130));
      iVar2 = QAbstractSlider::value(*(QAbstractSlider **)(in_r1 + 0x130));
      *in_r0 = iVar1 - iVar2;
    }
    else {
      iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(in_r1 + 0x130));
      *in_r0 = iVar1;
    }
  }
  return;
}
