// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaAudioProbeControl::QMediaAudioProbeControl，操作全局量 PTR_LAB_0001745e_1_00028ea0，返回处理结果。
// 名称：FUN_00016b00
// 地址：0x16b00
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaAudioProbeControl * FUN_00016b00(QMediaAudioProbeControl *param_1,QObject *param_2)

{
  QMediaAudioProbeControl::QMediaAudioProbeControl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0001745e_1_00028ea0;
  return param_1;
}
