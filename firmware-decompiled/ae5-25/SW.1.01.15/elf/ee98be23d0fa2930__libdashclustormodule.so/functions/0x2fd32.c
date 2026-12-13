// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x2fd32
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::~QList() */

QList<BtPhonebookRecord> * __thiscall
QList<BtPhonebookRecord>::~QList(QList<BtPhonebookRecord> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0002f3b2(*(undefined4 *)this);
  }
  return this;
}
