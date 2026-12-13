// 功能：QMagicsoundAudioOutput：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1a6e4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::metaObject() const */

undefined ** __thiscall QMagicsoundAudioOutput::metaObject(QMagicsoundAudioOutput *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
