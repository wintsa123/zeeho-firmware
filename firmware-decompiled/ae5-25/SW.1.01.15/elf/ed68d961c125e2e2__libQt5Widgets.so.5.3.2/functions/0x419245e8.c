// 功能：功能未能确认。
// 名称：dirtyRegionOffset
// 地址：0x419245e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dirtyRegionOffset() const */

void QAbstractItemView::dirtyRegionOffset(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x260);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x25c);
  in_r0[1] = uVar1;
  return;
}
