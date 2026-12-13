// 功能：通过过程链接表转发对 QGraphicsWidget::close 的调用。
// 名称：close
// 地址：0x41868ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QGraphicsWidget::close(void)

{
  close();
  return;
}
