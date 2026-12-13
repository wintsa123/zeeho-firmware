// 功能：AudioTrack：设置 音量。
// 名称：setVolume
// 地址：0x28eac
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioTrack::setVolume(int) */

void __thiscall AudioTrack::setVolume(AudioTrack *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00028eb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x40))(this,param_1,8);
  return;
}
