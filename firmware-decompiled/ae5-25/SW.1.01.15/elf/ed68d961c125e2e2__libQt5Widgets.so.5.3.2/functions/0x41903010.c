// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update，读写参数对象字段。
// 名称：FUN_41903010
// 地址：0x41903010
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41903010(QWidget *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  QWidget::update(param_1);
  return;
}
