// 功能：析构 QSplitterHandle 对象。
// 名称：~QSplitterHandle
// 地址：0x418f3f9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::~QSplitterHandle() */

QSplitterHandle * __thiscall QSplitterHandle::~QSplitterHandle(QSplitterHandle *this)

{
  ~QSplitterHandle(this);
  operator_delete(this);
  return this;
}
