// 功能：实现 font：处理相关业务逻辑；调用 QGraphicsWidget::font、QFont::QFont，读写参数对象字段，返回处理结果。
// 名称：font
// 地址：0x4197d7f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::font() const */

void QGraphicsWidget::font(void)

{
  QFont *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 0xc);
  QFont::QFont(in_r0,(QFont *)(iVar1 + 0xcc));
  *(uint *)(in_r0 + 4) = *(uint *)(in_r0 + 4) | *(uint *)(iVar1 + 0xd4);
  return;
}
