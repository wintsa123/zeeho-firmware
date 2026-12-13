// 功能：析构 QEventLoop 对象。
// 名称：~QEventLoop
// 地址：0x415990d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::~QEventLoop() */

QEventLoop * __thiscall QEventLoop::~QEventLoop(QEventLoop *this)

{
  ~QEventLoop(this);
  operator_delete(this);
  return this;
}
