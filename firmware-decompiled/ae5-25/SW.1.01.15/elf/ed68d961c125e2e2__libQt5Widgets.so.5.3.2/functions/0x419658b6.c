// 功能：QGraphicsProxyWidget：设置 Geometry。
// 名称：setGeometry
// 地址：0x419658b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::setGeometry(QRectF const&) */

void __thiscall QGraphicsProxyWidget::setGeometry(QGraphicsProxyWidget *this,QRectF *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  bVar1 = *(byte *)(iVar2 + 0x11c);
  if ((bVar1 & 0xf) == 0) {
    *(byte *)(iVar2 + 0x11c) = bVar1 & 0xf0 | 5;
  }
  QGraphicsWidget::setGeometry((QGraphicsWidget *)this,param_1);
  if ((bVar1 & 0xf) == 0) {
    *(byte *)(iVar2 + 0x11c) = *(byte *)(iVar2 + 0x11c) & 0xf0;
  }
  return;
}
