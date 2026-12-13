// 功能：功能未能确认；可见对 QMediaAudioProbeControl 的调用。
// 名称：FUN_00016b20
// 地址：0x16b20
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaAudioProbeControl * FUN_00016b20(QMediaAudioProbeControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001745e_1_00028ea0;
  QMediaAudioProbeControl::~QMediaAudioProbeControl(param_1);
  return param_1;
}
