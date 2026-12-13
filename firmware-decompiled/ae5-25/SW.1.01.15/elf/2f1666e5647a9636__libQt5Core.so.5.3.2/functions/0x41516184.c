// 功能：析构 QTimeZonePrivate 对象。
// 名称：~QTimeZonePrivate
// 地址：0x41516184
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::~QTimeZonePrivate() */

QTimeZonePrivate * __thiscall QTimeZonePrivate::~QTimeZonePrivate(QTimeZonePrivate *this)

{
  ~QTimeZonePrivate(this);
  operator_delete(this);
  return this;
}
