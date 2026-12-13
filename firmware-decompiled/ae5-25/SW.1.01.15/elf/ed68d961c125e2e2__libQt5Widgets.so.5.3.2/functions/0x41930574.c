// 功能：功能未能确认。
// 名称：contentsSize
// 地址：0x41930574
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::contentsSize() const */

void QListView::contentsSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(in_r1 + 4) + 0x29c);
  uVar1 = *(undefined4 *)(iVar2 + 0x10);
  *in_r0 = *(undefined4 *)(iVar2 + 0xc);
  in_r0[1] = uVar1;
  return;
}
