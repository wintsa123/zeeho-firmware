// 功能：析构 QDynamicPropertyChangeEvent 对象。
// 名称：~QDynamicPropertyChangeEvent
// 地址：0x4159c398
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDynamicPropertyChangeEvent::~QDynamicPropertyChangeEvent() */

QDynamicPropertyChangeEvent * __thiscall
QDynamicPropertyChangeEvent::~QDynamicPropertyChangeEvent(QDynamicPropertyChangeEvent *this)

{
  ~QDynamicPropertyChangeEvent(this);
  operator_delete(this);
  return this;
}
