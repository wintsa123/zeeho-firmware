// 功能：QHash<QString,QSharedPointer<QPixmap>> 节点复制：复制 key 并增引用，拷贝 QSharedPointer 值。
// 名称：duplicateNode
// 地址：0x41e97160
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<QPixmap> >::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,QSharedPointer<QPixmap>>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  QSharedPointer<QPixmap>::QSharedPointer
            ((QSharedPointer<QPixmap> *)((int)param_2 + 0xc),
             (QSharedPointer_conflict *)(param_1 + 0xc));
  return;
}
