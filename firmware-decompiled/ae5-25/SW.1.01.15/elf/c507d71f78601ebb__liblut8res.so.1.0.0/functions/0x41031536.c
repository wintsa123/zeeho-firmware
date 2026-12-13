// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x41031536
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<unsigned int>::~QVector() */

QVector<unsigned_int> * __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QTypedArrayData<unsigned_int>::deallocate(*(QArrayData **)this);
  }
  return this;
}
