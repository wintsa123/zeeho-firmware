// 功能：构造 QMagicsoundAudioInput 对象。
// 名称：QMagicsoundAudioInput
// 地址：0x19c90
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::QMagicsoundAudioInput(QByteArray const&) */

QMagicsoundAudioInput * __thiscall
QMagicsoundAudioInput::QMagicsoundAudioInput(QMagicsoundAudioInput *this,QByteArray *param_1)

{
  bool bVar1;
  QTimer *this_00;
  int iVar2;
  int *piVar3;
  Connection aCStack_1c [4];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_metaObject_0002be40;
  QAudioFormat::QAudioFormat((QAudioFormat *)(this + 0xc));
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 2;
  RingBuffer::RingBuffer((RingBuffer *)(this + 0x18));
  *(undefined2 *)(this + 0x24) = 0x100;
  *(undefined4 *)(this + 0x34) = 1000;
  *(undefined4 *)(this + 0x38) = 0xc0;
  *(undefined4 *)(this + 0x3c) = 8;
  piVar3 = *(int **)param_1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  iVar2 = *piVar3;
  *(undefined8 *)(this + 0x40) = 0;
  *(int **)(this + 0x54) = piVar3;
  *(undefined8 *)(this + 0x48) = 0;
  if (1 < iVar2 + 1U) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0;
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x50) = this_00;
  QObject::connect(aCStack_1c,this_00,"2timeout()",this,"1userFeed()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return this;
}
