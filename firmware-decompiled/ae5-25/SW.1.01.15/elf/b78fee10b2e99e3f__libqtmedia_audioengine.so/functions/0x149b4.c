// 功能：通过过程链接表转发对 QAudioFormat::setCodec 的调用。
// 名称：setCodec
// 地址：0x149b4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioFormat::setCodec(QString *param_1)

{
  setCodec(param_1);
  return;
}
