// 功能：析构 QSignalMapper 对象。
// 名称：~QSignalMapper
// 地址：0x415af1e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::~QSignalMapper() */

QSignalMapper * __thiscall QSignalMapper::~QSignalMapper(QSignalMapper *this)

{
  *(undefined ***)this = &PTR_metaObject_41787bd8;
  QObject::~QObject((QObject *)this);
  return this;
}
