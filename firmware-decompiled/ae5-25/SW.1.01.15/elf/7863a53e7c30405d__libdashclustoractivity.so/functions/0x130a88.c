// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x130a88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<float>::~QVector() */

QVector<float> * __thiscall QVector<float>::~QVector(QVector<float> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QTypedArrayData<float>::deallocate(*(QArrayData **)this);
  }
  return this;
}
