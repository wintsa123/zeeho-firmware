// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x91968
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<AudioControl::AudioOutChannel>::~QList() */

QList<AudioControl::AudioOutChannel> * __thiscall
QList<AudioControl::AudioOutChannel>::~QList(QList<AudioControl::AudioOutChannel> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0008f776(*(undefined4 *)this);
  }
  return this;
}
