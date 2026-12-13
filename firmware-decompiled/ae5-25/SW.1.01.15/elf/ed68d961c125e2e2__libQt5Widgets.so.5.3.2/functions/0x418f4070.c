// 功能：QSplitterHandle：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418f4070
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::mousePressEvent(QMouseEvent*) */

void QSplitterHandle::mousePressEvent(QMouseEvent *param_1)

{
  QMouseEvent *in_r1;
  int iVar1;
  QMouseEvent *local_18;
  QMouseEvent *local_14;

  if (*(int *)(in_r1 + 0x2c) != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  local_18 = param_1;
  local_14 = in_r1;
  FUN_4187399e(&local_18,in_r1 + 0x14);
  if (*(int *)(iVar1 + 0x104) == 1) {
    local_14 = local_18;
  }
  else {
  }
  *(QMouseEvent **)(iVar1 + 0x108) = local_14;
  *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) | 4;
  QWidget::update((QWidget *)param_1);
  return;
}
