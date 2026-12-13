// 功能：构造 AudioControlPrivate 对象。
// 名称：AudioControlPrivate
// 地址：0x41b90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::AudioControlPrivate() */

AudioControlPrivate * __thiscall AudioControlPrivate::AudioControlPrivate(AudioControlPrivate *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (AudioControlPrivate)0xf;
  QString::QString((QString *)(this + 0xc),"S+FilePlayer_APP");
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  *(undefined4 **)(this + 0x14) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x18) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x20) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x24) = &QHashData::shared_null;
  initQtSpMap();
  return this;
}
