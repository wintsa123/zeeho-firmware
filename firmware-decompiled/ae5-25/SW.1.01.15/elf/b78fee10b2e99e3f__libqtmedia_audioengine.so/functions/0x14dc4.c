// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001512e、QAudioEncoderSettingsControl::~QAudioEncoderSettingsControl，操作全局量 PTR_LAB_00016c6e_1_00028b90，读写参数对象字段，返回处理结果。
// 名称：FUN_00014dc4
// 地址：0x14dc4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QAudioEncoderSettingsControl * FUN_00014dc4(QAudioEncoderSettingsControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016c6e_1_00028b90;
  FUN_0001512e(param_1 + 0x10);
  QAudioEncoderSettingsControl::~QAudioEncoderSettingsControl(param_1);
  return param_1;
}
