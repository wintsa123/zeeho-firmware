// 功能：通过过程链接表转发对 QApplication::~QApplication 的调用。
// 名称：~QApplication
// 地址：0x146a0
// 组件：Launcher
// 反编译器：Ghidra 12.2

void __thiscall QApplication::~QApplication(QApplication *this)

{
  ~QApplication(this);
  return;
}
