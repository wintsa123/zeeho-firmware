// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418bee28
// 地址：0x418bee28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bee28(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x110) << 0x1a) < 0) {
    return;
  }
  QWidget::update(*(QWidget **)(param_1 + 4));
  return;
}
