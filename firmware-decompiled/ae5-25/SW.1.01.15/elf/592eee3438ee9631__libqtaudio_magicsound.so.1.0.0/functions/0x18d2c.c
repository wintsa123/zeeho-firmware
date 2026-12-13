// 功能：构造 QMagicsoundAudioOutput 对象。
// 名称：QMagicsoundAudioOutput
// 地址：0x18d2c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::QMagicsoundAudioOutput(QByteArray const&) */

QMagicsoundAudioOutput * __thiscall
QMagicsoundAudioOutput::QMagicsoundAudioOutput(QMagicsoundAudioOutput *this,QByteArray *param_1)

{
  bool bVar1;
  QThread *this_00;
  QTimer *this_01;
  int iVar2;
  int *piVar3;
  Connection aCStack_24 [4];
  Connection aCStack_20 [4];
  Connection aCStack_1c [4];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_metaObject_0002bcf0;
  QAudioFormat::QAudioFormat((QAudioFormat *)(this + 0xc));
  *(undefined4 *)(this + 0x14) = 2;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x1c) = 0x100;
  *(undefined4 *)(this + 0x2c) = 1000;
  *(undefined4 *)(this + 0x30) = 0xc0;
  *(undefined4 *)(this + 0x34) = 8;
  piVar3 = *(int **)param_1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  iVar2 = *piVar3;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x1e] = (QMagicsoundAudioOutput)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(int **)(this + 0x50) = piVar3;
  if (1 < iVar2 + 1U) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  QMutex::QMutex((QMutex *)(this + 0x60),0);
  *(undefined4 *)(this + 100) = 0;
  this_00 = operator_new(8);
  QThread::QThread(this_00,(QObject *)this);
  *(QThread **)(this + 0x48) = this_00;
  QThread::start(this_00,3);
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)0x0);
  *(QTimer **)(this + 0x4c) = this_01;
  QObject::moveToThread((QThread *)this_01);
  QObject::connect(aCStack_24,*(undefined4 *)(this + 0x4c),"2timeout()",this,"1userFeed()",1);
  QMetaObject::Connection::~Connection(aCStack_24);
  QObject::connect(aCStack_20,this,"2timerStart(int)",*(undefined4 *)(this + 0x4c),"1start(int)",0);
  QMetaObject::Connection::~Connection(aCStack_20);
  QObject::connect(aCStack_1c,this,"2timerStop()",*(undefined4 *)(this + 0x4c),"1stop()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return this;
}
