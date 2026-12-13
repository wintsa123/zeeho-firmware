// 功能：功能未能确认；可见对 QGridLayoutEngine::spacing 的调用。
// 名称：verticalSpacing
// 地址：0x4195373e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::verticalSpacing() const */

void __thiscall QGraphicsGridLayout::verticalSpacing(QGraphicsGridLayout *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = FUN_41953486(iVar2);
  QGridLayoutEngine::spacing(iVar2 + 0x8c,2,uVar1);
  return;
}
