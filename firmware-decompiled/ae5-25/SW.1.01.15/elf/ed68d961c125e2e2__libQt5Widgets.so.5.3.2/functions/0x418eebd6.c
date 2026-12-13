// 功能：QMenuBar：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418eebd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::resizeEvent(QResizeEvent*) */

void QMenuBar::resizeEvent(QResizeEvent *param_1)

{
  *(byte *)(*(int *)(param_1 + 4) + 0x100) = *(byte *)(*(int *)(param_1 + 4) + 0x100) | 1;
  FUN_418eddca();
  return;
}
