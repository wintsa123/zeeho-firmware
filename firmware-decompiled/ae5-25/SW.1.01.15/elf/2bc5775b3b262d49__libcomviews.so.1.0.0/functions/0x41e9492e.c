// 功能：功能未能确认；可见函数指针操作。
// 名称：keyReleaseEvent
// 地址：0x41e9492e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::keyReleaseEvent(QKeyEvent*) */

void BaseView::keyReleaseEvent(QKeyEvent *param_1)

{
  (*(code *)&LAB_41e9227c)(*(undefined4 *)(param_1 + 0x1c));
  return;
}
