// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0xd0cd6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<ClipQGraphicsTextItem>
   >::node_copy(QList<QSharedPointer<ClipQGraphicsTextItem> >::Node*,
   QList<QSharedPointer<ClipQGraphicsTextItem> >::Node*, QList<QSharedPointer<ClipQGraphicsTextItem>
   >::Node*) */

QList<QSharedPointer<ClipQGraphicsTextItem>> * __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::node_copy
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this,Node *param_1,Node *param_2,
          Node *param_3)

{
  QSharedPointer<ClipQGraphicsTextItem> *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(8);
    pNVar1 = pNVar1 + 4;
    this = (QList<QSharedPointer<ClipQGraphicsTextItem>> *)
           QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(this_00,*(QSharedPointer **)pNVar1)
    ;
    *(QSharedPointer<ClipQGraphicsTextItem> **)param_1 = this_00;
  }
  return this;
}
