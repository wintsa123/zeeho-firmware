// 功能：QMagicsoundAudioOutput：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1a83c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::qt_metacast(char const*) */

QMagicsoundAudioOutput * __thiscall
QMagicsoundAudioOutput::qt_metacast(QMagicsoundAudioOutput *this,char *param_1)

{
  QMagicsoundAudioOutput *pQVar1;
  int iVar2;

  pQVar1 = (QMagicsoundAudioOutput *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMagicsoundAudioOutput");
    if (iVar2 != 0) {
      pQVar1 = (QMagicsoundAudioOutput *)QAbstractAudioOutput::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
