// 功能：AudioSink：设置 音量。
// 名称：setVolume
// 地址：0x25364
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSink::setVolume(int) */

void __thiscall AudioSink::setVolume(AudioSink *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002536a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x40))(this,param_1,8);
  return;
}
