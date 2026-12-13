// 功能：QFunnyPlayerSession：读取 CurrentAudioStream。
// 名称：getCurrentAudioStream
// 地址：0x1b3ca
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::getCurrentAudioStream() const */

undefined4 __thiscall QFunnyPlayerSession::getCurrentAudioStream(QFunnyPlayerSession *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x54);
}
