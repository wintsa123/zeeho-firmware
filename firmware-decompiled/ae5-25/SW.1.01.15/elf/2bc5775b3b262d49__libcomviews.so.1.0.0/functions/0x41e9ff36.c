// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41e9ff36
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QImage>::node_copy(QList<QImage>::Node*, QList<QImage>::Node*, QList<QImage>::Node*) */

QList<QImage> * __thiscall
QList<QImage>::node_copy(QList<QImage> *this,Node *param_1,Node *param_2,Node *param_3)

{
  QImage *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x10);
    pNVar1 = pNVar1 + 4;
    this = (QList<QImage> *)QImage::QImage(this_00,*(QImage **)pNVar1);
    *(QImage **)param_1 = this_00;
  }
  return this;
}
