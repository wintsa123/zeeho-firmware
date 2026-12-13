// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x41e9fbcc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<ComDeviceInfo>::~QList() */

QList<ComDeviceInfo> * __thiscall QList<ComDeviceInfo>::~QList(QList<ComDeviceInfo> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_41e9fa4c(*(undefined4 *)this);
  }
  return this;
}
