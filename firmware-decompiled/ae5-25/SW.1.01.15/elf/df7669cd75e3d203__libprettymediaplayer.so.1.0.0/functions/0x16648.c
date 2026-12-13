// 功能：通过过程链接表转发对 QDebug::~QDebug 的调用。
// 名称：~QDebug
// 地址：0x16648
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QDebug::~QDebug(QDebug *this)

{
  ~QDebug(this);
  return;
}
