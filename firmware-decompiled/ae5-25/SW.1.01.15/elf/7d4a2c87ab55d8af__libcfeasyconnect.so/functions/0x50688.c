// 功能：QList<QTouchEvent::TouchPoint>::node_copy：对区间内每个节点调用 TouchPoint 的拷贝构造函数逐个复制。
// 名称：node_copy
// 地址：0x50688
// 组件：libcfeasyconnect.so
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
