// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x1672e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtFoundDeviceInfo>::~QList() */

QList<BtFoundDeviceInfo> * __thiscall
QList<BtFoundDeviceInfo>::~QList(QList<BtFoundDeviceInfo> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00166912(*(undefined4 *)this);
  }
  return this;
}
