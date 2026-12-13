// 功能：AudioCreator：创建 AudioTrack。
// 名称：createAudioTrack
// 地址：0x202a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioTrack(int, int, int, int, int) */

ClientTrack *
AudioCreator::createAudioTrack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ClientTrack *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioTrack",0x59,".\n")
  ;
  this = operator_new(0x84);
  ClientTrack::ClientTrack(this,param_1,param_2,param_3,param_4,param_5,"undefine");
  return this;
}
