// 功能：通过过程链接表转发对 QSettings::~QSettings 的调用。
// 名称：~QSettings
// 地址：0x414cd614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSettings::~QSettings(QSettings *this)

{
  ~QSettings(this);
  return;
}
