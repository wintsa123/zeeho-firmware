// 功能：通过过程链接表转发对 QAudioFormat::~QAudioFormat 的调用。
// 名称：~QAudioFormat
// 地址：0x142e4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void __thiscall QAudioFormat::~QAudioFormat(QAudioFormat *this)

{
  ~QAudioFormat(this);
  return;
}
