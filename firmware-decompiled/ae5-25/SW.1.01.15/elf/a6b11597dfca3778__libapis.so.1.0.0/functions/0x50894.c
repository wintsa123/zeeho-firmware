// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x50894
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiApP2pInfo>::~QList() */

QList<WifiControl::WifiApP2pInfo> * __thiscall
QList<WifiControl::WifiApP2pInfo>::~QList(QList<WifiControl::WifiApP2pInfo> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000503e4(*(undefined4 *)this);
  }
  return this;
}
