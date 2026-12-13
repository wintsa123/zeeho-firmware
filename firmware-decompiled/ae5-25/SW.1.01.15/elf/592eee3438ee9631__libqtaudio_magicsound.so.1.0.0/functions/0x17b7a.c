// 功能：QMagicsoundPlugin：创建 Input。
// 名称：createInput
// 地址：0x17b7a
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::createInput(QByteArray const&) */

QMagicsoundAudioInput * __thiscall
QMagicsoundPlugin::createInput(QMagicsoundPlugin *this,QByteArray *param_1)

{
  QMagicsoundAudioInput *this_00;

  this_00 = operator_new(0x68);
  QMagicsoundAudioInput::QMagicsoundAudioInput(this_00,param_1);
  return this_00;
}
