// 功能：通过过程链接表转发对 QList::operator= 的调用。
// 名称：operator=
// 地址：0xa8b28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::operator=
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this,QList *param_1)

{
  operator=(this,param_1);
  return;
}
