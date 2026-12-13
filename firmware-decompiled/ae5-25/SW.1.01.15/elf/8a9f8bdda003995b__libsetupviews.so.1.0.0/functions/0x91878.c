// 功能：析构 QHash 对象。
// 名称：~QHash
// 地址：0x91878
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<AudioControl::AudioOutChannel, float>::~QHash() */

QHash<AudioControl::AudioOutChannel,float> * __thiscall
QHash<AudioControl::AudioOutChannel,float>::~QHash(QHash<AudioControl::AudioOutChannel,float> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)this);
  }
  return this;
}
