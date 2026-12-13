// 功能：通过过程链接表转发对 QList::at 的调用。
// 名称：at
// 地址：0xaa82c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::at
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this,int param_1)

{
  at(this,param_1);
  return;
}
