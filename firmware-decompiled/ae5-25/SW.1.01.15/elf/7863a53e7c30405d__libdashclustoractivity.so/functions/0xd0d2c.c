// 功能：构造 QList 对象。
// 名称：QList
// 地址：0xd0d2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<ClipQGraphicsTextItem> >::QList(QList<QSharedPointer<ClipQGraphicsTextItem>
   > const&) */

QList<QSharedPointer<ClipQGraphicsTextItem>> * __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::QList
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this,QList *param_1)

{
  RefCount *this_00;
  int iVar1;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  iVar1 = QtPrivate::RefCount::ref(this_00);
  if (iVar1 == 0) {
    QListData::detach((int)this);
    iVar1 = *(int *)this;
    node_copy(this,(Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4),
              (Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4),
              (Node *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4));
  }
  return this;
}
