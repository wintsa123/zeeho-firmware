// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x25c 处的操作。
// 名称：scrollDirtyRegion
// 地址：0x419245ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::scrollDirtyRegion(int, int) */

void __thiscall
QAbstractItemView::scrollDirtyRegion(QAbstractItemView *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x25c) = -param_1;
  *(int *)(iVar1 + 0x260) = -param_2;
  FUN_41929630(iVar1);
  *(undefined4 *)(iVar1 + 0x25c) = 0;
  *(undefined4 *)(iVar1 + 0x260) = 0;
  return;
}
