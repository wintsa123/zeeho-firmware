// 功能：功能未能确认；可见对 QGraphicsItem::pos 的调用。
// 名称：resize
// 地址：0x4197d3ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::resize(QSizeF const&) */

void __thiscall QGraphicsWidget::resize(QGraphicsWidget *this,QSizeF *param_1)

{
  code *pcVar1;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;

  pcVar1 = *(code **)(*(int *)this + 0x30);
  local_20 = QGraphicsItem::pos((QGraphicsItem *)(this + 8));
  local_18 = *(undefined4 *)param_1;
  local_14 = *(undefined4 *)(param_1 + 4);
  (*pcVar1)(this,&local_20);
  return;
}
