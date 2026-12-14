// 功能：QList<QTouchEvent::TouchPoint>::node_copy：在节点数组中逐元素按偏移 4 复制构造 TouchPoint（调用拷贝构造函数）。
// 名称：node_copy
// 地址：0x1775a2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::node_copy(QList<QTouchEvent::TouchPoint>::Node*,
   QList<QTouchEvent::TouchPoint>::Node*, QList<QTouchEvent::TouchPoint>::Node*) */

QList<QTouchEvent::TouchPoint> * __thiscall
QList<QTouchEvent::TouchPoint>::node_copy
          (QList<QTouchEvent::TouchPoint> *this,Node *param_1,Node *param_2,Node *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this = (QList<QTouchEvent::TouchPoint> *)
           QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)param_1,(TouchPoint *)param_3);
    param_3 = param_3 + 4;
  }
  return this;
}
