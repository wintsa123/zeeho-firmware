// 功能：功能未能确认；可见对 QFont::QFont、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x41fe6728
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  QFont::QFont((QFont *)&DAT_42005c58);
  __aeabi_atexit(&DAT_42005c58,QFont::~QFont,&DAT_42005c48);
  QFont::QFont((QFont *)&DAT_42005c50);
  __aeabi_atexit(&DAT_42005c50,QFont::~QFont,&DAT_42005c48);
  QColor::invalidate();
  return;
}
