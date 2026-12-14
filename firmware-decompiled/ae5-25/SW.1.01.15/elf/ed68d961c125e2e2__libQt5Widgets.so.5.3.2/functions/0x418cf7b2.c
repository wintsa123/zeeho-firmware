// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cf7b2
// 地址：0x418cf7b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cf7b2(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x264) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x264) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 1;
  }
  else {
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 2;
  }
  QWidget::update(*(QWidget **)(param_1 + 4));
  return;
}
