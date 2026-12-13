// 功能：析构 QLibrary 对象。
// 名称：~QLibrary
// 地址：0x41596684
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::~QLibrary() */

QLibrary * __thiscall QLibrary::~QLibrary(QLibrary *this)

{
  ~QLibrary(this);
  operator_delete(this);
  return this;
}
