// 功能：QGraphicsProxyWidget：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x4196614a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::resizeEvent(QGraphicsSceneResizeEvent*) */

void __thiscall
QGraphicsProxyWidget::resizeEvent(QGraphicsProxyWidget *this,QGraphicsSceneResizeEvent *param_1)

{
  QWidget *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s1;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar2 = *(int *)(this + 0xc);
  this_00 = (QWidget *)FUN_4186e0fe(iVar2 + 0xfc);
  if ((this_00 != (QWidget *)0x0) && ((*(byte *)(iVar2 + 0x11c) & 0xc) != 8)) {
    QGraphicsSceneResizeEvent::newSize(param_1);
    uVar1 = FUN_4187385a();
    uStack_24 = FUN_4187385a(extraout_s1);
    local_28 = uVar1;
    QWidget::resize(this_00,(QSize *)&local_28);
  }
  QGraphicsWidget::hoverMoveEvent((QGraphicsSceneHoverEvent *)this);
  return;
}
