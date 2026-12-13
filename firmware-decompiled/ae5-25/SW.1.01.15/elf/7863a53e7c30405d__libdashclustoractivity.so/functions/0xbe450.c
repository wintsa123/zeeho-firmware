// 功能：QVector：获取底层数据的指针。
// 名称：data
// 地址：0xbe450
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QSharedPointer<QGraphicsPixmapItem> >::data() */

int QVector<QSharedPointer<QGraphicsPixmapItem>>::data(void)

{
  int *in_r0;
  int iVar1;

  if (1 < *(uint *)*in_r0) {
    if ((((uint *)*in_r0)[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(8,4,0,2);
      *in_r0 = iVar1;
    }
    else {
      reallocData();
    }
  }
  return *(int *)(*in_r0 + 0xc) + *in_r0;
}
