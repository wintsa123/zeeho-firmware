// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x493e6
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<spappframework::ImplicitRule>::~QList() */

QList<spappframework::ImplicitRule> * __thiscall
QList<spappframework::ImplicitRule>::~QList(QList<spappframework::ImplicitRule> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0004936a(*(undefined4 *)this);
  }
  return this;
}
