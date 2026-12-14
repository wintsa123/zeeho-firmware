// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection，返回处理结果。
// 名称：FUN_41934f44
// 地址：0x41934f44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41934f44(void)

{
  int iVar1;

  iVar1 = QWidget::layoutDirection();
  return iVar1 == 1;
}
