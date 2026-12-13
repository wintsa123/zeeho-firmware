// 功能：析构 QPaintEngine 对象。
// 名称：~QPaintEngine
// 地址：0x41b7a3f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::~QPaintEngine() */

QPaintEngine * __thiscall QPaintEngine::~QPaintEngine(QPaintEngine *this)

{
  ~QPaintEngine(this);
  operator_delete(this);
  return this;
}
