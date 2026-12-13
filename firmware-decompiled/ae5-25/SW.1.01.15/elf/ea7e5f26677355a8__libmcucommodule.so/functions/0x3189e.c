// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x3189e
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::~QList() */

QList<DIALOG_INFO> * __thiscall QList<DIALOG_INFO>::~QList(QList<DIALOG_INFO> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000302c6(*(undefined4 *)this);
  }
  return this;
}
