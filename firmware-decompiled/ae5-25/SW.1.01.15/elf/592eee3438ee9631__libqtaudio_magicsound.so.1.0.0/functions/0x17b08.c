// 功能：析构 QByteArray 对象。
// 名称：~QByteArray
// 地址：0x17b08
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QByteArray::~QByteArray() */

QByteArray * __thiscall QByteArray::~QByteArray(QByteArray *this)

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
  QArrayData::deallocate(*(QArrayData **)this,1,4);
  return this;
}
