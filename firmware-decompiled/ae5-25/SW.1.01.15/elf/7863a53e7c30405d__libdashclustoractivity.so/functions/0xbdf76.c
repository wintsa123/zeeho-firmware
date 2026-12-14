// 功能：QVector<QSharedPointer<QGraphicsPixmapItem>> 的数据块析构辅助：按字节偏移计算元素区间，逐个调用 QSharedPointer 析构，然后 QArrayData::deallocate(param_1,8,4)。
// 名称：FUN_000bdf76
// 地址：0xbdf76
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000bdf76(QArrayData *param_1)

{
  QSharedPointer<QGraphicsPixmapItem> *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (QSharedPointer<QGraphicsPixmapItem> *)(param_1 + iVar1);
      this != (QSharedPointer<QGraphicsPixmapItem> *)(param_1 + iVar1 + iVar2 * 8); this = this + 8)
  {
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer(this);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
