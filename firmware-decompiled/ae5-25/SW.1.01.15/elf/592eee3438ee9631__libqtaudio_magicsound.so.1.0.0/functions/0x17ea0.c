// 功能：析构 QMagicsoundAudioDeviceInfo 对象。
// 名称：~QMagicsoundAudioDeviceInfo
// 地址：0x17ea0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::~QMagicsoundAudioDeviceInfo() */

QMagicsoundAudioDeviceInfo * __thiscall
QMagicsoundAudioDeviceInfo::~QMagicsoundAudioDeviceInfo(QMagicsoundAudioDeviceInfo *this)

{
  *(undefined ***)this = &PTR_metaObject_0002bbd4;
  QList<QAudioFormat::SampleType>::~QList((QList<QAudioFormat::SampleType> *)(this + 0x28));
  QList<QString>::~QList((QList<QString> *)(this + 0x24));
  QList<QAudioFormat::Endian>::~QList((QList<QAudioFormat::Endian> *)(this + 0x20));
  QList<int>::~QList((QList<int> *)(this + 0x1c));
  QList<int>::~QList((QList<int> *)(this + 0x18));
  QList<int>::~QList((QList<int> *)(this + 0x14));
  QAudioFormat::~QAudioFormat((QAudioFormat *)(this + 0x10));
  QString::~QString((QString *)(this + 8));
  *(code **)this = QIODevice::atEnd;
  QObject::~QObject((QObject *)this);
  return this;
}
