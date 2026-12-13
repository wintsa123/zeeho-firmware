// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x12ae3a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideInfo_t>::~QList() */

QList<RideInfo_t> * __thiscall QList<RideInfo_t>::~QList(QList<RideInfo_t> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0012add6(*(undefined4 *)this);
  }
  return this;
}
