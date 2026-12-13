// 功能：通过过程链接表转发对 QTextStream::~QTextStream 的调用。
// 名称：~QTextStream
// 地址：0x17440
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::~QTextStream(QTextStream *this)

{
  ~QTextStream(this);
  return;
}
