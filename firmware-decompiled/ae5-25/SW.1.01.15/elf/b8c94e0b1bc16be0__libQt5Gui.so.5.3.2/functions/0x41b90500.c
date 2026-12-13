// 功能：析构 QPainterPath 对象。
// 名称：~QPainterPath
// 地址：0x41b90500
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::~QPainterPath() */

QPainterPath * __thiscall QPainterPath::~QPainterPath(QPainterPath *this)

{
  if (*(int *)this != 0) {
    FUN_41b904d4();
  }
  return this;
}
