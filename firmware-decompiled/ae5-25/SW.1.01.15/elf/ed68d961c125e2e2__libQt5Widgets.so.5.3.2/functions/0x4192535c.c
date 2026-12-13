// 功能：功能未能确认；可见对 QItemSelectionModel::currentIndex 的调用。
// 名称：currentIndex
// 地址：0x4192535c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::currentIndex() const */

void QAbstractItemView::currentIndex(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;

  iVar1 = FUN_4186e0fe(*(int *)(in_r1 + 4) + 0x1a0);
  if (iVar1 == 0) {
    in_r0[2] = 0;
    in_r0[3] = 0;
    *in_r0 = 0xffffffff;
    in_r0[1] = 0xffffffff;
  }
  else {
    QItemSelectionModel::currentIndex();
  }
  return;
}
