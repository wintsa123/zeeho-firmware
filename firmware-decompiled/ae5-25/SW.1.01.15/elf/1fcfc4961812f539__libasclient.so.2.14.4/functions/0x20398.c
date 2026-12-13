// 功能：AudioCreator：创建 AudioRecord。
// 名称：createAudioRecord
// 地址：0x20398
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioRecord(int, int, int, int, int) */

ClientRecord *
AudioCreator::createAudioRecord(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ClientRecord *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioRecord",0x65,".\n"
            );
  this = operator_new(0x54);
  ClientRecord::ClientRecord(this,param_1,param_2,param_3,param_4,param_5);
  return this;
}
