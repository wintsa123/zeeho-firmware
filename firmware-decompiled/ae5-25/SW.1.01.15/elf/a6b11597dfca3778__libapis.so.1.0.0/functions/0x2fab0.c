// 功能：通过过程链接表转发对 AudioControlPrivate::muteAudio 的调用。
// 名称：muteAudio
// 地址：0x2fab0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall AudioControlPrivate::muteAudio(AudioControlPrivate *this,char *param_1,bool param_2)

{
  muteAudio(this,param_1,param_2);
  return;
}
