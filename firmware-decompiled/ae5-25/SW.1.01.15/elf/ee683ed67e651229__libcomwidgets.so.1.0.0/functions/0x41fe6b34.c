// 功能：析构 QString 对象。
// 名称：~QString
// 地址：0x41fe6b34
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::~QString() */

QString * __thiscall QString::~QString(QString *this)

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
  QArrayData::deallocate(*(QArrayData **)this,2,4);
  return this;
}
