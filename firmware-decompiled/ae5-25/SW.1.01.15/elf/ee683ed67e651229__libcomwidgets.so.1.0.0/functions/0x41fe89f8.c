// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x41fe89f8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<unsigned int>::~QVector() */

QVector<unsigned_int> * __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)this;
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      return this;
    }
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return this;
    }
  }
  QArrayData::deallocate(*(QArrayData **)this,4,4);
  return this;
}
