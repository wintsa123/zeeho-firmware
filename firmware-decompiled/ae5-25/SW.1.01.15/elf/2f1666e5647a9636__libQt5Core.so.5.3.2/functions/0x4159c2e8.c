// 功能：析构 QTimerEvent 对象。
// 名称：~QTimerEvent
// 地址：0x4159c2e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerEvent::~QTimerEvent() */

QTimerEvent * __thiscall QTimerEvent::~QTimerEvent(QTimerEvent *this)

{
  ~QTimerEvent(this);
  operator_delete(this);
  return this;
}
