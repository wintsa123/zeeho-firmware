// 功能：析构 QStringList 对象。
// 名称：~QStringList
// 地址：0x4212c350
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QStringList::~QStringList() */

QStringList * __thiscall QStringList::~QStringList(QStringList *this)

{
  QList<QString>::~QList((QList<QString> *)this);
  return this;
}
