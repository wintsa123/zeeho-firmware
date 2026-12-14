// 功能：实现 verticalSpacing：处理相关业务逻辑；调用 QGraphicsGridLayout::verticalSpacing、FUN_41953486、QGridLayoutEngine::spacing，返回处理结果。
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
