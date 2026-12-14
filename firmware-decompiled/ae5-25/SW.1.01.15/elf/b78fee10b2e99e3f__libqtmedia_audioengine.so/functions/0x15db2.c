// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00015db2
// 地址：0x15db2
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015db2(int param_1,QAudioFormat *param_2)

{
  QAudioFormat::operator=((QAudioFormat *)(param_1 + 0x38),param_2);
  return;
}
