// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x150dc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDeviceInfo>::~QList() */

QList<_BtBondedDeviceInfo> * __thiscall
QList<_BtBondedDeviceInfo>::~QList(QList<_BtBondedDeviceInfo> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_001503f2(*(undefined4 *)this);
  }
  return this;
}
