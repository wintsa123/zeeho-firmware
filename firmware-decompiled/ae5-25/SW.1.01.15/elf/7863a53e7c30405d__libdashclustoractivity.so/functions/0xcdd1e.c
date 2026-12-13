// 功能：QList：按位置访问元素。
// 名称：at
// 地址：0xcdd1e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<ClipQGraphicsTextItem> >::at(int) const */

undefined4 __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::at
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this,int param_1)

{
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
