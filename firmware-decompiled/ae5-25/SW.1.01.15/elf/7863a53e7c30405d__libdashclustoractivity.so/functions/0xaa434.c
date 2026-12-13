// 功能：通过过程链接表转发对 QList::size 的调用。
// 名称：size
// 地址：0xaa434
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::size
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this)

{
  size(this);
  return;
}
