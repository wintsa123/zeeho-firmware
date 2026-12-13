// 功能：通过过程链接表转发对 QPainterPath::~QPainterPath 的调用。
// 名称：~QPainterPath
// 地址：0xa9538
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QPainterPath::~QPainterPath(QPainterPath *this)

{
  ~QPainterPath(this);
  return;
}
