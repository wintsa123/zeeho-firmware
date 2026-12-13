// 功能：QAbstractItemView：更新 Geometries。
// 名称：updateGeometries
// 地址：0x41924ca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::updateGeometries() */

void __thiscall QAbstractItemView::updateGeometries(QAbstractItemView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  (**(code **)(*(int *)this + 0x120))();
  QBasicTimer::start(iVar1 + 0x298,(QObject *)0x0);
  FUN_41924b56(iVar1);
  return;
}
