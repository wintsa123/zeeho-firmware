// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41feb2da
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPointF>::node_copy(QList<QPointF>::Node*, QList<QPointF>::Node*, QList<QPointF>::Node*) */

QList<QPointF> * __thiscall
QList<QPointF>::node_copy(QList<QPointF> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  Node *pNVar3;

  pNVar3 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(8);
    pNVar3 = pNVar3 + 4;
    this = (QList<QPointF> *)**(undefined4 **)pNVar3;
    uVar2 = (*(undefined4 **)pNVar3)[1];
    *(undefined4 **)param_1 = puVar1;
    *puVar1 = this;
    puVar1[1] = uVar2;
  }
  return this;
}
