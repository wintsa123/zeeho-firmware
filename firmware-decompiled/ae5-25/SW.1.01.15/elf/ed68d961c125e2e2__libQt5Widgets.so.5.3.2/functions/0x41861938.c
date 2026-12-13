// 功能：通过过程链接表转发对 QFile::~QFile 的调用。
// 名称：~QFile
// 地址：0x41861938
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QFile::~QFile(QFile *this)

{
  ~QFile(this);
  return;
}
