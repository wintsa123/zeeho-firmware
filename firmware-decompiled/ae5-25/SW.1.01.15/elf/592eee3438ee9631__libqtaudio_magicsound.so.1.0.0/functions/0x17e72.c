// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x17e72
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QAudioFormat::Endian>::~QList() */

QList<QAudioFormat::Endian> * __thiscall
QList<QAudioFormat::Endian>::~QList(QList<QAudioFormat::Endian> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00017c4e(*(undefined4 *)this);
  }
  return this;
}
