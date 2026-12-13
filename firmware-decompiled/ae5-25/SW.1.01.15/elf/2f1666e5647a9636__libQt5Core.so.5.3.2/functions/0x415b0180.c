// 功能：析构 QTimer 对象。
// 名称：~QTimer
// 地址：0x415b0180
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::~QTimer() */

QTimer * __thiscall QTimer::~QTimer(QTimer *this)

{
  ~QTimer(this);
  operator_delete(this);
  return this;
}
