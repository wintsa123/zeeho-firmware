// 功能：通过过程链接表转发对 QGuiApplication::~QGuiApplication 的调用。
// 名称：~QGuiApplication
// 地址：0x41ac3ed0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QGuiApplication::~QGuiApplication(QGuiApplication *this)

{
  ~QGuiApplication(this);
  return;
}
