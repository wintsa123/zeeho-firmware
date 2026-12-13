// 功能：析构 QMagicsoundAudioInput 对象。
// 名称：~QMagicsoundAudioInput
// 地址：0x199d8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::~QMagicsoundAudioInput() */

QMagicsoundAudioInput * __thiscall
QMagicsoundAudioInput::~QMagicsoundAudioInput(QMagicsoundAudioInput *this)

{
  *(undefined ***)this = &PTR_metaObject_0002be40;
  close(this);
  QObject::disconnect((QObject *)this,(char *)0x0,*(QObject **)(this + 0x50),"2timeout()");
  QCoreApplication::processEvents(0);
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 0x10))();
  }
  QByteArray::~QByteArray((QByteArray *)(this + 0x54));
  QByteArray::~QByteArray((QByteArray *)(this + 0x20));
  QAudioFormat::~QAudioFormat((QAudioFormat *)(this + 0xc));
  *(code **)this = QAudioFormat::setSampleType;
  QObject::~QObject((QObject *)this);
  return this;
}
