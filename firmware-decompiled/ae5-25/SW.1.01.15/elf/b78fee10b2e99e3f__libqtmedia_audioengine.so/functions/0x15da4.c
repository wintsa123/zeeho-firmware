// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAudioFormat::QAudioFormat，读写参数对象字段，返回处理结果。
// 名称：FUN_00015da4
// 地址：0x15da4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QAudioFormat * FUN_00015da4(QAudioFormat *param_1,int param_2)

{
  QAudioFormat::QAudioFormat(param_1,(QAudioFormat *)(param_2 + 0x38));
  return param_1;
}
