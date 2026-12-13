// 功能：通过过程链接表转发对 QCoreApplication::~QCoreApplication 的调用。
// 名称：~QCoreApplication
// 地址：0x41aca8b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QCoreApplication::~QCoreApplication(QCoreApplication *this)

{
  ~QCoreApplication(this);
  return;
}
