// 功能：InputPrivate：读取 数据。
// 名称：readData
// 地址：0x1a3c2
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* InputPrivate::readData(char*, long long) */

void InputPrivate::readData(char *param_1,longlong param_2)

{
  QMagicsoundAudioInput::read(*(char **)(param_1 + 8),param_2);
  return;
}
