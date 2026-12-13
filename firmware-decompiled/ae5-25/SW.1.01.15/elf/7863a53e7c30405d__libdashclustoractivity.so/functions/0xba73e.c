// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0xba73e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPair<float, QColor> >::~QVector() */

QVector<QPair<float,QColor>> * __thiscall
QVector<QPair<float,QColor>>::~QVector(QVector<QPair<float,QColor>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,0x14,4);
  }
  return this;
}
