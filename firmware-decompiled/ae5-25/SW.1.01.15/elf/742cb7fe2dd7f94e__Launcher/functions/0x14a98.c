// 功能：析构 QString 对象。
// 名称：~QString
// 地址：0x14a98
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QString::~QString() */

QString * __thiscall QString::~QString(QString *this)

{
  char cVar1;

  cVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (cVar1 != '\x01') {
    QTypedArrayData<unsigned_short>::deallocate(*(QArrayData **)this);
  }
  return this;
}
