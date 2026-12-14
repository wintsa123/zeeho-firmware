// 功能：实现 iconSize：检查条件或比较数据并返回判断结果；调用 QAbstractItemView::iconSize，返回处理结果。
// 名称：iconSize
// 地址：0x4192429c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::iconSize() const */

void QAbstractItemView::iconSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x250);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x24c);
  in_r0[1] = uVar1;
  return;
}
