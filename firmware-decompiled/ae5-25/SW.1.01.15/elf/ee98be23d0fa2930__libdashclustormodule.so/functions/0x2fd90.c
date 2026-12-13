// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x2fd90
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDevice>::~QList() */

QList<_BtBondedDevice> * __thiscall QList<_BtBondedDevice>::~QList(QList<_BtBondedDevice> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0002f47c(*(undefined4 *)this);
  }
  return this;
}
