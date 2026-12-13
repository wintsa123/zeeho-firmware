// 功能：QGraphicsView：设置 OptimizationFlag。
// 名称：setOptimizationFlag
// 地址：0x41977666
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setOptimizationFlag(QGraphicsView::OptimizationFlag, bool) */

void __thiscall QGraphicsView::setOptimizationFlag(QGraphicsView *this,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(this + 4) + 0x298);
  if (param_3 == 0) {
    uVar1 = uVar1 & ~param_2;
  }
  else {
    uVar1 = uVar1 | param_2;
  }
  *(uint *)(*(int *)(this + 4) + 0x298) = uVar1;
  return;
}
