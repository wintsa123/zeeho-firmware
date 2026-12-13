// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x3baf6
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<LeakageInfo>::~QList() */

QList<LeakageInfo> * __thiscall QList<LeakageInfo>::~QList(QList<LeakageInfo> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0003b8bc(*(undefined4 *)this);
  }
  return this;
}
