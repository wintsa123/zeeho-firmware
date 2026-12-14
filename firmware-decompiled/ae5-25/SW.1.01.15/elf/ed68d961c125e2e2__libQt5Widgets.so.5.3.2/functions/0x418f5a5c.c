// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isVisible、FUN_418f584c，读写参数对象字段。
// 名称：FUN_418f5a5c
// 地址：0x418f5a5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f5a5c(int param_1)

{
  undefined4 uVar1;

  uVar1 = QWidget::isVisible(*(QWidget **)(param_1 + 4));
  FUN_418f584c(param_1,uVar1);
  return;
}
