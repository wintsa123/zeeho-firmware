// 功能：实现 unsetLayoutDirection：处理相关业务逻辑；调用 QGraphicsWidget::unsetLayoutDirection、setAttribute、FUN_41980a06，返回处理结果。
// 名称：unsetLayoutDirection
// 地址：0x4197dd5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::unsetLayoutDirection() */

void __thiscall QGraphicsWidget::unsetLayoutDirection(QGraphicsWidget *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0xc);
  setAttribute(this,0x39,0);
  FUN_41980a06(uVar1);
  return;
}
