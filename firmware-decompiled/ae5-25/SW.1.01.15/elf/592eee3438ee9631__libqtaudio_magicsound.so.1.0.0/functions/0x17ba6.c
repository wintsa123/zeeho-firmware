// 功能：QMagicsoundPlugin：创建 Output。
// 名称：createOutput
// 地址：0x17ba6
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::createOutput(QByteArray const&) */

QMagicsoundAudioOutput * __thiscall
QMagicsoundPlugin::createOutput(QMagicsoundPlugin *this,QByteArray *param_1)

{
  QMagicsoundAudioOutput *this_00;

  this_00 = operator_new(0x68);
  QMagicsoundAudioOutput::QMagicsoundAudioOutput(this_00,param_1);
  return this_00;
}
